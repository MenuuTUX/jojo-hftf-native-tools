"""Isolates the native rasteriser and GP0 decoder from the emulation state.

For each frame F of a range, the reference run provides (a) the GP0 packets it issued during frame F (runtime GP0 ring, complete,
including the packets its LLE code wrote), (b) its VRAM at boundary F and (c) its VRAM at boundary F+1 (display ring). The packets
of frame F are replayed through the platform GP0 decoder, VRAM model and gpu_soft rasteriser (gp0_replay.c) starting from the
reference's VRAM at F. The result is compared with the reference's VRAM at F+1. Any difference is therefore a decoder or rasteriser
difference, with the reference's own state and packets as input. Frames that upload pixels (GP0 0xA0..0xBF) are skipped: the ring
does not keep the upload payload.

    python3 -I gpu_compare/frame_replay.py --from 800 --to 830 [--step 1] [--port 4440] [--run-dir DIR]

Output: <run>/frame_replay.json (one row per frame: packets by class, differing pixels, ref-only, native-only, max channel error,
residue by primitive class from the provenance of the replayed items) and a summary line. Temporary VRAM files are deleted."""
import argparse, collections, json, os, subprocess, sys, tempfile, time
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
ROOT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
sys.path.insert(0, HERE)
import runlib, routes
import prov_analyze as pa

BIN = os.path.join(ROOT, 'JoJoPS1', 'build-gpu', 'JoJoPS1')
ROUTE_START = 1500
W, H = 1024, 512


def build_replay(out_path):
    src = [os.path.join(HERE, 'gp0_replay.c'), os.path.join(ROOT, 'platform', 'gpu_gp0.c'),
           os.path.join(ROOT, 'platform', 'gpu_vram.c'), os.path.join(ROOT, 'platform', 'gpu_soft.c')]
    subprocess.run(['cc', '-std=c99', '-O2', '-Wall', '-I', os.path.join(ROOT, 'platform'), '-o', out_path] + src, check=True)


def capture(rd, port, events, frames, tmp):
    """Reference side: packets and VRAM per frame, written to the temporary directory tmp."""
    got = {}
    g = runlib.Game(rd, 'ref', env={}, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=ROUTE_START)
        g.call('turbo', enabled=1)
        for F in frames:
            while g.frame() < F + 2:
                time.sleep(0.003)
            if g.frame() > F + 50:
                got[F] = {'error': 'ring lost frame %d (game at %d)' % (F, g.frame())}
                continue
            r = g.call('gpu_frame_dump', frame=F, count=8192)
            if not r.get('ok'):
                got[F] = {'error': 'gpu_frame_dump: %s' % r.get('error')}
                continue
            entries = r.get('entries', [])
            ops = [int(e['op'], 16) for e in entries]
            packets = os.path.join(tmp, 'packets.f%d.txt' % F)
            with open(packets, 'w') as f:
                for e in entries:
                    words = [int(w, 16) for w in e['w']]
                    f.write('%d %s\n' % (len(words), ' '.join('%08x' % w for w in words)))
            vr = {}
            for G in (F, F + 1):
                path = os.path.join(tmp, 'vram.f%d.u16' % G)
                a = g.call('display_ring_aux', frame=G, path=path)
                if not a.get('ok'):
                    got[F] = {'error': 'display_ring_aux %d: %s' % (G, a.get('error'))}
                    break
                vr[G] = path
            if F in got:
                continue
            got[F] = {'packets': packets, 'start': vr[F], 'end': vr[F + 1],
                      'loads': sum(1 for o in ops if 0xA0 <= o <= 0xBF), 'n_cmd': len(ops),
                      'classes': dict(collections.Counter(_cls(o) for o in ops if _cls(o)))}
    finally:
        g.stop()
    return got


def _cls(op):
    if 0xE1 <= op <= 0xE6 or op <= 0x1F:
        return None
    if op == 0x02: return 'FILL'
    if 0x20 <= op <= 0x3F: return 'QUAD' if op & 8 else 'TRI'
    if 0x40 <= op <= 0x5F: return 'LINE'
    if 0x60 <= op <= 0x7F: return 'RECT'
    if 0x80 <= op <= 0x9F: return 'COPY'
    if 0xA0 <= op <= 0xBF: return 'LOAD'
    if 0xC0 <= op <= 0xDF: return 'READ'
    return 'OTHER'


def load(path):
    import array
    a = array.array('H')
    with open(path, 'rb') as f:
        a.frombytes(f.read())
    if sys.byteorder != 'little':
        a.byteswap()
    return a


def compare_frame(exe, rec, tmp, F, disp):
    out = os.path.join(tmp, 'out.f%d.u16' % F)
    prov = os.path.join(tmp, 'prov.f%d.u32' % F)
    items = os.path.join(tmp, 'items.f%d.txt' % F)
    subprocess.run([exe, rec['packets'], rec['start'], out, prov, items, str(disp[0]), str(disp[1])], check=True,
                   stdout=subprocess.DEVNULL)
    got = load(out)
    ref = load(rec['end'])
    import array
    pv = array.array('I')
    with open(prov, 'rb') as f:
        pv.frombytes(f.read())
    if sys.byteorder != 'little':
        pv.byteswap()
    its = pa.parse_items(items)
    diff = ro = no = 0
    maxch = 0
    residue = collections.Counter()
    for idx in range(W * H):
        r, n = ref[idx], got[idx]
        if r == n:
            continue
        diff += 1
        side = 'ref-only' if (r & 0x7FFF) and not (n & 0x7FFF) else ('nat-only' if (n & 0x7FFF) and not (r & 0x7FFF) else 'value')
        if side == 'ref-only': ro += 1
        elif side == 'nat-only': no += 1
        ch = max(abs((r & 31) - (n & 31)), abs(((r >> 5) & 31) - ((n >> 5) & 31)), abs(((r >> 10) & 31) - ((n >> 10) & 31)))
        maxch = max(maxch, ch)
        pid = pv[idx]
        key = 'no-draw-wrote-it' if pid == 0 else pa.label(its[pid] if pid < len(its) else None)
        residue[key] += 1
    return dict(differing=diff, ref_only=ro, native_only=no, value=diff - ro - no, max_channel_error_5bit=maxch,
                residue=dict(residue.most_common(12)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--from', dest='f0', type=int, required=True)
    ap.add_argument('--to', dest='f1', type=int, required=True)
    ap.add_argument('--step', type=int, default=1)
    ap.add_argument('--port', type=int, default=4440)
    ap.add_argument('--disp', default='384,240', help='display size for the full-screen quad rule')
    ap.add_argument('--run-dir')
    ap.add_argument('--keep-dir', help='copy packets and start VRAM of each replayed frame here (for timing)')
    ap.add_argument('--script', default=os.path.join(TOOLS, 'scripts', 'boot_fight_a.json'))
    args = ap.parse_args()
    frames = list(range(args.f0, args.f1 + 1, args.step))
    disp = tuple(int(x) for x in args.disp.split(','))
    events = [(f, tuple(n), d) for f, n, d in json.load(open(args.script))]
    rd = args.run_dir or runlib.new_run_dir()
    os.makedirs(rd, exist_ok=True)
    tmp = tempfile.mkdtemp(prefix='frame_replay_', dir=os.environ.get('SCRATCH', '/private/tmp'))
    exe = os.path.join(tmp, 'gp0_replay')
    build_replay(exe)
    got = capture(rd, args.port, events, frames, tmp)
    rows = []
    for F in frames:
        rec = got.get(F, {})
        if 'error' in rec:
            rows.append({'frame': F, 'error': rec['error']})
            continue
        if rec['loads']:
            rows.append({'frame': F, 'skipped': 'uploads (0xA0..0xBF) in the frame; payload not in the ring', 'classes': rec['classes']})
            continue
        if args.keep_dir:
            import shutil
            os.makedirs(args.keep_dir, exist_ok=True)
            shutil.copy(rec['packets'], os.path.join(args.keep_dir, 'packets.f%d.txt' % F))
            shutil.copy(rec['start'], os.path.join(args.keep_dir, 'start.f%d.u16' % F))
        res = compare_frame(exe, rec, tmp, F, disp)
        rows.append(dict(frame=F, classes=rec['classes'], **res))
        for p in (rec['packets'], rec['start']):   # the end VRAM of F is the start VRAM of F+1: kept until then
            try: os.remove(p)
            except OSError: pass
    done = [r for r in rows if 'differing' in r]
    summary = dict(frames=len(rows), replayed=len(done), exact=sum(1 for r in done if r['differing'] == 0),
                   differing_total=sum(r['differing'] for r in done), skipped=sum(1 for r in rows if 'skipped' in r),
                   errors=sum(1 for r in rows if 'error' in r))
    json.dump({'summary': summary, 'disp': disp, 'rows': rows}, open(os.path.join(rd, 'frame_replay.json'), 'w'), indent=1)
    print('run', rd)
    print(json.dumps(summary))
    for r in rows[:60]:
        if 'differing' in r:
            print('frame %d differing %d ref-only %d native-only %d maxch5 %d residue %s' % (
                r['frame'], r['differing'], r['ref_only'], r['native_only'], r['max_channel_error_5bit'], r['residue']))
        else:
            print('frame %d %s' % (r['frame'], r.get('error') or r.get('skipped')))


if __name__ == '__main__':
    main()
