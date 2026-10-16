"""One headless game run with the per-call differential harness armed (hybrid/jojo_diff.c). Replays a recorded input route, then
prints the harness summary and every mismatch line from the run log.

    python3 -I run_diff.py --fn 80029300 --route ../tools-phase1/scripts/boot_fight_a.json --frames 10000 --control aa
    python3 -I run_diff.py --fn 80029300 --control neg --frames 60        # negative control: must report a mismatch on call 1

Writes everything into a new run directory under ../runs/phase2-NNN (append only; never reused)."""
import argparse, json, os, sys, time

HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1)
import runlib, routes

BUILD = os.path.join(HERE, '..', 'JoJoPS1', 'build-p2', 'JoJoPS1')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--fn', default='', help='comma list of hex guest addresses for JOJO_DIFF, e.g. 80029300')
    ap.add_argument('--off', action='store_true', help='harness unarmed (coverage baseline): same binary, no JOJO_DIFF')
    ap.add_argument('--route', default=os.path.join(T1, 'scripts', 'boot_fight_a.json'))
    ap.add_argument('--frames', type=int, default=10000)
    ap.add_argument('--every', type=int, default=0, help='JOJO_DIFF_EVERY; 0 = compare every call')
    ap.add_argument('--control', default='native', choices=['native', 'aa', 'neg', 'negreg'], help='native side of the scheduler binding: native = the real body (game/scheduler.c), aa/neg/negreg = harness controls')
    ap.add_argument('--port', type=int, default=4590)
    ap.add_argument('--binary', default=BUILD)
    ap.add_argument('--game', default='', help='JOJO_GAME value, e.g. anim: runs the native game code for that group')
    ap.add_argument('--overlay-cache', default='on', choices=['on', 'off'], help='off: game.toml overlay_cache=false, so every overlay runs on the interpreter (needed for the interpreter hit count)')
    ap.add_argument('--env', nargs='*', default=[], help='extra K=V environment for the game')
    a = ap.parse_args()

    rd = runlib.new_run_dir('phase2')
    env = {'JOJO_DIFF_DIR': os.path.abspath(rd), 'JOJO_DIFF_CONTROL': a.control}
    if a.fn and not a.off:
        env['JOJO_DIFF'] = a.fn
    if a.every > 0:
        env['JOJO_DIFF_EVERY'] = str(a.every)
    if a.game:
        env['JOJO_GAME'] = a.game
    env.update(dict(kv.split('=', 1) for kv in a.env))
    with open(args_path := os.path.join(rd, 'args.json'), 'w') as f:
        json.dump(dict(vars(a), env=env), f, indent=1)
    events = [(e[0], tuple(e[1]), e[2]) for e in json.load(open(a.route))]
    g = runlib.Game(rd, 'diff', env=env, port=a.port, binary=a.binary)
    if a.overlay_cache == 'off':
        tp = os.path.join(g.dir, 'game.toml'); t = open(tp).read(); open(tp, 'w').write(t.replace('overlay_cache = true', 'overlay_cache = false'))
    g.start()
    try:
        routes.install(g, events)
        g.call('turbo', enabled=1)
        g.wait_frame(a.frames + 40)
        # Per-function call counts (jojo_note_call), kept for the coverage comparison (harness on against --off).
        counts = None
        for _ in range(5):   # the debug server can drop the socket on this call (EOF); each call opens its own connection, so retry
            try:
                counts = g.call('jojo', op='counts', fn=a.fn.split(',')[0] if a.fn else '80029300').get('result'); break
            except Exception as ex:
                print('counts retry:', repr(ex))
                time.sleep(1)
        with open(os.path.join(rd, 'counts.json'), 'w') as f:
            json.dump(counts, f, indent=1)
    finally:
        g.stop()   # sends 'quit', so the harness summary (atexit) reaches the run log
    log = open(g.log, 'rb').read().decode('utf-8', 'replace').splitlines()
    summary = [l for l in log if 'JOJO_DIFF' in l]
    print('run dir:', rd)
    for l in summary:
        print(l)
    mism = [l for l in summary if 'MISMATCH' in l]
    print('mismatch lines:', len(mism))


if __name__ == '__main__':
    main()
