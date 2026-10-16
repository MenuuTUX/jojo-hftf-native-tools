"""[save_test copy of compare_runs.py + pokes] Both sides get JOJO_POKES=<run-dir>/pokes.txt (same file, same frames; see jojo_saves.c).
Runs the REFERENCE and an ENHANCED configuration of the build-tools binary on the same frame-keyed input script and reports the first
differing frame of the recorded game state (see hybrid/jojo_core.c for what is recorded). Both runs are headless, in turbo, with FMV-quiet off.

    python3 -I compare_runs.py --frames 3000 --script scripts/boot_fight_a.json            # ENHANCED = JOJO_PHASE1=all
    python3 -I compare_runs.py --frames 3000 --enh JOJO_PAD=1                              # one piece
    python3 -I compare_runs.py --frames 3000 --enh NONE                                    # A/A determinism check: no variable on either side
    python3 -I compare_runs.py --frames 5000 --from-frame 2600 ...                         # ignore differences before a frame (e.g. load screens)

REFERENCE side: no JOJO_* variable at all. Output: runs/phase1-NNN/{ref,enh}/ (logs, state logs) and report.txt / report.json."""
import argparse, json, os, sys, threading, time
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
sys.path.insert(0, os.path.dirname(HERE))
import runlib, routes, statelog

def parse_env(items):
    e = {}
    for it in items or []:
        if it == 'NONE': continue
        k, v = it.split('=', 1); e[k] = v
    return e

ROUTE_START = 1000   # install takes about 800 frames at real-time speed before turbo, so the route starts later than routes.py's 400

def side(rd, name, port, env, events, frames, out, binary=None, saves_from=None):
    try:
        g = runlib.Game(rd, name, env=dict(env, JOJO_STATE_LOG=os.path.join(rd, name, 'state.jsl.gz'), JOJO_STATE_TO=str(frames)), port=port, binary=binary, saves_from=saves_from)
        g.start()
        try:
            routes.install(g, events, first_frame=ROUTE_START)
            g.call('turbo', enabled=1)
            g.wait_frame(frames + 40)
            out['counts'] = g.call('jojo', op='counts').get('result')
            out['pieces'] = g.call('jojo', op='pieces').get('result')
        finally:
            g.stop()
        out['ok'] = True
    except Exception as ex:
        out['ok'] = False; out['error'] = repr(ex)

def region_label(ridx, off, regs):
    addr = regs[ridx][0] + off
    if ridx == 0:
        base = 0x800CD268; o = addr - base
        return 'fight block +0x%X (guest 0x%08X; P1 object starts at +0xAE8, P2 at +0xE78, stride 0x390)' % (o, addr)
    return '%s guest 0x%08X' % (statelog.REGION_NAMES[ridx] if ridx < len(statelog.REGION_NAMES) else 'region%d' % ridx, addr)

def compare(ref_path, enh_path, from_frame=0):
    regs, a = statelog.read(ref_path); regs2, b = statelog.read(enh_path)
    if regs != regs2: raise RuntimeError('region tables differ')
    common = sorted(f for f in a if f in b and f >= from_frame)
    res = dict(frames_ref=len(a), frames_enh=len(b), frames_compared=len(common), first_frame=common[0] if common else None, last_frame=common[-1] if common else None,
               per_region={}, first_diff=None, differing_frames=0, page_first_diff=None, page_diff_frames=0)
    differing = set()
    for f in common:
        (ba, ha, _), (bb, hb, _) = a[f], b[f]
        for r in range(len(regs)):
            if ba[r] != bb[r]:
                differing.add(f)
                pr = res['per_region'].setdefault(statelog.REGION_NAMES[r], dict(frames=0, first_frame=f))
                pr['frames'] += 1
                if res['first_diff'] is None or f < res['first_diff']['frame']:
                    off = next(i for i in range(0, len(ba[r]), 4) if ba[r][i:i + 4] != bb[r][i:i + 4])
                    res['first_diff'] = dict(frame=f, region=statelog.REGION_NAMES[r], field=region_label(r, off, regs),
                                             ref='0x%08X' % int.from_bytes(ba[r][off:off + 4], 'little'), enh='0x%08X' % int.from_bytes(bb[r][off:off + 4], 'little'))
        if ha != hb:
            res['page_diff_frames'] += 1
            if res['page_first_diff'] is None:
                res['page_first_diff'] = dict(frame=f, pages=['0x%08X' % (0x80000000 + 4096 * i) for i in range(512) if ha[i] != hb[i]][:12])
    res['differing_frames'] = len(differing)
    return res

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--frames', type=int, default=3000)
    ap.add_argument('--script', default=os.path.join(HERE, 'scripts', 'boot_fight_a.json'))
    ap.add_argument('--ref', nargs='*', default=[], help='KEY=VALUE for the REFERENCE side (default none; JOJO_* is never inherited)')
    ap.add_argument('--enh', nargs='*', default=['JOJO_PHASE1=all'])
    ap.add_argument('--from-frame', type=int, default=0)
    ap.add_argument('--port', type=int, default=4381, help='debug port of the REFERENCE side; the ENHANCED side uses port+1 (give each concurrent run its own pair)')
    ap.add_argument('--run-dir')
    ap.add_argument('--ref-binary'); ap.add_argument('--enh-binary')
    ap.add_argument('--pokes', help='file of "frame hexaddr hexbyte" lines, copied into the run dir and given to both sides as JOJO_POKES')
    ap.add_argument('--ref-log', help='reuse the state log of an earlier REFERENCE run of the same script instead of running it again (the log must cover --frames)')
    args = ap.parse_args()
    events = [(f, tuple(n), d) for f, n, d in json.load(open(args.script))]
    rd = args.run_dir or runlib.new_run_dir(); os.makedirs(rd, exist_ok=True)
    if args.pokes:
        import shutil; shutil.copy(args.pokes, os.path.join(rd, 'pokes.txt'))
        args.enh = list(args.enh) + ['JOJO_POKES=' + os.path.join(rd, 'pokes.txt')]
        args.ref = list(args.ref) + ['JOJO_POKES=' + os.path.join(rd, 'pokes.txt')]
    ro, eo = {}, {}
    t0 = time.time()
    ths = [threading.Thread(target=side, args=(rd, 'enh', args.port + 1, parse_env(args.enh), events, args.frames, eo, args.enh_binary))]
    if args.ref_log: ro['ok'] = True; ro['reused_log'] = args.ref_log
    else: ths.insert(0, threading.Thread(target=side, args=(rd, 'ref', args.port, parse_env(args.ref), events, args.frames, ro, args.ref_binary)))
    for t in ths: t.start(); t.join()       # one after the other: two runtimes starting together fail to publish their mod state
    left = runlib.none_left()
    rep = dict(run_dir=rd, frames=args.frames, script=args.script, ref_env=parse_env(args.ref), enh_env=parse_env(args.enh), seconds=round(time.time() - t0, 1),
               ref=ro, enh=eo, processes_left=left)
    if ro.get('ok') and eo.get('ok'):
        rep['compare'] = compare(args.ref_log or os.path.join(rd, 'ref', 'state.jsl.gz'), os.path.join(rd, 'enh', 'state.jsl.gz'), args.from_frame)
    json.dump(rep, open(os.path.join(rd, 'report.json'), 'w'), indent=1)
    c = rep.get('compare')
    lines = ['run %s: %d frames requested, ref ok=%s, enh ok=%s, %.0f s, processes left: %s' % (rd, args.frames, ro.get('ok'), eo.get('ok'), rep['seconds'], left or 'none')]
    for s, o in (('ref', ro), ('enh', eo)):
        if not o.get('ok'): lines.append('%s error: %s' % (s, o.get('error')))
    if c:
        lines.append('compared %d frames (%s..%s): %d differing frames in the recorded game regions' % (c['frames_compared'], c['first_frame'], c['last_frame'], c['differing_frames']))
        if c['first_diff']: lines.append('first differing frame %d: %s ref=%s enh=%s' % (c['first_diff']['frame'], c['first_diff']['field'], c['first_diff']['ref'], c['first_diff']['enh']))
        for k, v in c['per_region'].items(): lines.append('  region %-28s differing frames %d, first %d' % (k, v['frames'], v['first_frame']))
        lines.append('whole-RAM page hashes differ in %d frames; first: %s' % (c['page_diff_frames'], c['page_first_diff']))
    open(os.path.join(rd, 'report.txt'), 'w').write('\n'.join(lines) + '\n'); print('\n'.join(lines))
    sys.exit(0 if c and c['differing_frames'] == 0 else 1)

if __name__ == '__main__':
    main()
