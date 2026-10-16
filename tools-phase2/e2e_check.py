"""End-to-end evidence (class E2E) for functions per-call replay cannot check: ones that wait on the clock (VSync, DrawSync, CD)
or switch threads, so their reference run hangs on the frozen replay clock.

    python3 -I e2e_check.py --extra 80010DD4,8001A6F4,... [--baseline phase2-253] [--port 4560]

Plays the game-frame route (JOJO_ROUTE_GAME, routes/boot_fight_a.game.txt) for 10,000 frames with every banked native function on
plus the listed functions forced native (JOJO_LIVE_EXTRA), and compares the sequence of distinct fight-object states with the
baseline run (all native code off, same route). Prints fight start frames and the first state that differs, if any."""
import argparse, os, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__))
T = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T)
import statelog

def states(path):
    regs, x = statelog.read(path)
    out, frames, first, last = [], [], None, None
    for f in sorted(x):
        s = x[f][0][0]
        if not any(s): continue
        if first is None: first = f
        if s != last: out.append(s); frames.append(f - first); last = s
    return first, out, frames

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--extra', required=True); ap.add_argument('--baseline', default='phase2-253'); ap.add_argument('--port', default='4560')
    ap.add_argument('--only', action='store_true', help='JOJO_LIVE_ONLY=1: only the --extra functions run natively (bisecting)')
    ap.add_argument('--game', default='anim,sched,hit,acmain,pl00,pl02x,gamess,ss_vs,text,threads')
    ap.add_argument('--frames', type=int, default=10000, help='frames to play (fewer: only the fight start and early states are checked)')
    a = ap.parse_args()
    os.environ['JOJO_E2E_FRAMES'] = str(a.frames)
    extra = '800100C8,800107A0,80010A90,' + a.extra
    p = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'fight_check_p2.py'), a.game, a.port,
                        'JOJO_ROUTE_GAME=' + os.path.join(HERE, 'routes', 'boot_fight_a.game.txt'), 'JOJO_LIVE_EXTRA=' + extra] + (['JOJO_LIVE_ONLY=1'] if a.only else []),
                       cwd=HERE, capture_output=True, text=True)
    run = [w for w in p.stdout.split() if w.startswith('phase2-')]
    if not run: print(p.stdout[-800:], p.stderr[-800:]); sys.exit(1)
    rd = os.path.join(HERE, '..', 'runs', run[0])
    b0, base, bfr = states(os.path.join(HERE, '..', 'runs', a.baseline, 'enh', 'state.jsl.gz'))
    f0, got, gfr = states(os.path.join(rd, 'enh', 'state.jsl.gz'))
    n = min(len(base), len(got))
    diff = next((i for i in range(n) if base[i] != got[i]), None)
    # first timing drift: the first fight state (in the equal prefix or at the first difference) whose frame, counted from the
    # fight start, is not the baseline's. A content difference before it is a behaviour difference; at or after it, timing.
    drift = next((i for i in range(n if diff is None else diff + 1) if bfr[i] != gfr[i]), None)
    print('run %s: extra native %d functions; fight start baseline %s, this %s; fight states baseline %d, this %d; first %d equal: %s%s' % (
        run[0], len(a.extra.split(',')), b0, f0, len(base), len(got), n, 'yes' if diff is None else 'no',
        '' if diff is None else ' (first difference at fight state %d)' % diff))
    print('first timing drift: %s; verdict: %s' % (
        'none' if drift is None else 'fight state %d (frame +%d, baseline +%d)' % (drift, gfr[drift], bfr[drift]),
        ('fight start differs' if b0 != f0 else 'identical' if drift is None and len(base) == len(got)
         else 'same states, timing drift' if drift is not None else 'same states, count differs') if diff is None
        else 'timing (difference at or after the first drift)' if drift is not None else 'BEHAVIOUR (difference before any timing drift)'))

if __name__ == '__main__':
    main()
