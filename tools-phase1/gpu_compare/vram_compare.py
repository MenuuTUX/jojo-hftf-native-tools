"""Frame-matched VRAM comparison: the runtime's own VRAM (reference) against the native CPU VRAM model of the JoJo GPU adapter.

    python3 -I gpu_compare/vram_compare.py --at 400,1200,1600,4600 --frames 4700
    python3 -I gpu_compare/vram_compare.py --at 4600 --frames 4700 --run-dir <existing new dir>

Reference side (no JOJO_* variable): after the game has passed frame F, the always-on display ring of the runtime is read with
the debug command display_ring_aux (full 1024x512 VRAM of frame F, raw little-endian u16). The ring keeps 64 frames, so each
frame is read a few frames after it was captured.

Native side (JOJO_GPU=1 and JOJO_GPU_VRAM_DUMP): hybrid/jojo_gpu.c writes the live CPU VRAM model at the frame boundary of each
listed frame. That is the same boundary at which the runtime captures its ring entry (both run in jojo_frame_hook / record).

The two runs are separate processes run one after the other (two runtimes starting together fail to publish their mod state).
Ports: reference = --port (default 4410), native = --port + 1. Every process is stopped in a finally block.

Output: <run>/vram_report.json and a text table on stdout. Channel error is measured on the 5-bit colour channels, so an error of
1 is 8 levels of an 8-bit channel. The mask bit (bit 15) is compared separately.

Limits: this compares VRAM, not rendered output. Draws in the reference rasterise into VRAM; the native model does not rasterise
draws (it has no CPU rasteriser; the Metal shell renders draws), so every pixel a draw writes shows up as a difference. The split
into opaque, semi-transparent and dithered pixels needs draw attribution and is not produced here.
"""
import argparse, array, json, os, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
sys.path.insert(0, TOOLS)
import runlib, routes

BIN = os.path.join(os.path.dirname(TOOLS), 'JoJoPS1', 'build-gpu', 'JoJoPS1')
W, H = 1024, 512
SCRIPT = os.path.join(TOOLS, 'scripts', 'boot_fight_a.json')
# The route starts earlier than the default 400: its first button event is at frame 2650, so the input timeline is unchanged,
# and the install (many TCP calls, run before turbo) has time to finish under machine load.
ROUTE_START = 1500


def load_events(path):
    return [(f, tuple(n), d) for f, n, d in json.load(open(path))]


def run_reference(rd, port, events, frames, shot_at):
    out, shot = {}, None
    g = runlib.Game(rd, 'ref', env={}, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=ROUTE_START)
        g.call('turbo', enabled=1)
        for F in frames:
            while True:
                cur = g.frame()
                if cur >= F + 1:
                    break
                time.sleep(0.01)
            if cur > F + 40:
                raise RuntimeError('display ring may have lost frame %d (game at %d)' % (F, cur))
            path = os.path.join(rd, 'ref', 'vram.f%d.u16' % F)
            r = g.call('display_ring_aux', frame=F, path=path)
            if not r.get('ok'):
                raise RuntimeError('display_ring_aux frame %d: %s' % (F, r.get('error')))
            # screenshot_file shows whatever is displayed when it is called (not frame-locked); used only as a label.
            shot_path = os.path.join(rd, 'ref', 'shot.f%d.png' % F)
            sh = g.call('screenshot_file', path=shot_path)
            out[F] = dict(path=path, frame_at_read=cur, bytes=os.path.getsize(path), reply=r,
                          screenshot=dict(ok=sh.get('ok'), error=sh.get('error'), path=shot_path if sh.get('ok') else None,
                                          frame_at_shot=g.frame()))
    finally:
        g.stop()
    return out, shot


def run_native(rd, port, events, frames, prov=False):
    prefix = os.path.join(rd, 'enh', 'vram')
    env = {'JOJO_GPU': '1', 'JOJO_GPU_VRAM_DUMP': '%s:%s' % (prefix, ','.join(str(f) for f in frames))}
    if prov:
        env['JOJO_GPU_PROV_DUMP'] = env['JOJO_GPU_VRAM_DUMP']
    g = runlib.Game(rd, 'enh', env=env, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=ROUTE_START)
        g.call('turbo', enabled=1)
        g.wait_frame(max(frames) + 5)
    finally:
        g.stop()
    return {F: '%s.f%d.vram' % (prefix, F) for F in frames}


def load_u16(path):
    a = array.array('H')
    with open(path, 'rb') as f:
        a.frombytes(f.read())
    if sys.byteorder != 'little':
        a.byteswap()
    if len(a) != W * H:
        raise RuntimeError('%s: %d pixels, want %d' % (path, len(a), W * H))
    return a


def compare(ref, nat):
    diff = mask_diff = ref_only = nat_only = 0
    max_ch = 0
    ref_nonzero = nat_nonzero = 0
    for r, e in zip(ref, nat):
        if r:
            ref_nonzero += 1
        if e:
            nat_nonzero += 1
        if r == e:
            continue
        diff += 1
        if (r ^ e) & 0x8000:
            mask_diff += 1
        ch = max(abs((r & 31) - (e & 31)), abs(((r >> 5) & 31) - ((e >> 5) & 31)), abs(((r >> 10) & 31) - ((e >> 10) & 31)))
        if ch > max_ch:
            max_ch = ch
        if (r & 0x7FFF) and not (e & 0x7FFF):
            ref_only += 1
        elif (e & 0x7FFF) and not (r & 0x7FFF):
            nat_only += 1
    return dict(pixels=W * H, differing=diff, mask_bit_differing=mask_diff, max_channel_error_5bit=max_ch,
                max_channel_error_8bit=max_ch * 8, ref_only_nonzero=ref_only, native_only_nonzero=nat_only,
                ref_nonzero=ref_nonzero, native_nonzero=nat_nonzero)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--at', required=True, help='comma-separated frame numbers to compare')
    ap.add_argument('--frames', type=int, required=True, help='run length; must be at least max(--at)+5')
    ap.add_argument('--script', default=SCRIPT)
    ap.add_argument('--port', type=int, default=4410)
    ap.add_argument('--run-dir')
    ap.add_argument('--prov', action='store_true', help='also dump per-pixel provenance and the open stream of each frame (for prov_analyze.py)')
    args = ap.parse_args()
    frames = sorted(int(x) for x in args.at.split(','))
    if args.frames < max(frames) + 5:
        raise SystemExit('--frames must be at least max(--at)+5')
    events = load_events(args.script)
    rd = args.run_dir or runlib.new_run_dir()
    os.makedirs(os.path.join(rd, 'ref'), exist_ok=True)
    os.makedirs(os.path.join(rd, 'enh'), exist_ok=True)
    t0 = time.time()
    ref_info, shot = run_reference(rd, args.port, events, frames, None)
    nat_paths = run_native(rd, args.port + 1, events, frames, prov=args.prov)
    rows = []
    for F in frames:
        ref = load_u16(ref_info[F]['path'])
        nat = load_u16(nat_paths[F])
        c = compare(ref, nat)
        c['frame'] = F
        rows.append(c)
    report = dict(run_dir=rd, frames_run=args.frames, at=frames, seconds=round(time.time() - t0, 1),
                  screenshots={F: ref_info[F]['screenshot'] for F in frames}, rows=rows, processes_left=runlib.none_left())
    json.dump(report, open(os.path.join(rd, 'vram_report.json'), 'w'), indent=1)
    lines = ['run %s  (reference: display_ring_aux, native: JOJO_GPU_VRAM_DUMP)' % rd,
             '%6s %9s %8s %8s %6s %9s %9s %9s' % ('frame', 'differ', 'mask', 'maxch5', 'max8', 'ref_only', 'nat_only', 'ref_nz')]
    for c in rows:
        lines.append('%6d %9d %8d %8d %6d %9d %9d %9d' % (c['frame'], c['differing'], c['mask_bit_differing'],
                     c['max_channel_error_5bit'], c['max_channel_error_8bit'], c['ref_only_nonzero'],
                     c['native_only_nonzero'], c['ref_nonzero']))
    open(os.path.join(rd, 'vram_report.txt'), 'w').write('\n'.join(lines) + '\n')
    print('\n'.join(lines))


if __name__ == '__main__':
    main()
