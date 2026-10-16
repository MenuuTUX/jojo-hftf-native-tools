"""End-to-end evidence on a script route (livecov.ROUTES) for functions the boot route never calls.

    python3 -I e2e_route.py --route monkey_5 --extra 80031490 [--frames 10000] [--port 4620]

Reference side: the same binary with no JOJO_* setting (translated MIPS, natives off). Enhanced side: every banked native plus the
--extra functions forced native (JOJO_LIVE_EXTRA). Both play the route (vblank-keyed, tools-phase1 compare_runs.py) and the
sequences of distinct fight-object states are compared as in e2e_check.py (identical, or the first timing drift)."""
import argparse, os, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__))
T = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T); sys.path.insert(0, HERE)
import runlib, livecov
from e2e_check import states

BIN = os.environ.get('JOJO_CHECK_BIN') or os.path.join(HERE, '..', 'JoJoPS1', 'build-p2', 'JoJoPS1')

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--route', required=True); ap.add_argument('--extra', required=True)
    ap.add_argument('--frames', type=int, default=10000); ap.add_argument('--port', type=int, default=4620); ap.add_argument('--first-frame', type=int, default=2500); ap.add_argument('--single', action='store_true', help='vblank route; both sides run every banked native, the baseline with the --extra functions forced original (JOJO_LIVE_OFF): only they differ'); ap.add_argument('--vblank', action='store_true', help='both sides play the vblank-keyed route (the input live coverage uses); baseline = natives off, same JOJO_PHASE1 and cycle table'); ap.add_argument('--all', action='store_true', help='every banked native on besides --extra (default: only --extra and the main loop)')
    a = ap.parse_args()
    spec = next(s for s in livecov.ROUTES if s[0] == a.route)
    rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
    enh = ['JOJO_PHASE1=all', 'JOJO_CYCLE_TABLE=' + os.path.join(T, '..', 'runs', 'tables', 'pad_cycles_c.bin'), 'JOJO_GAME=' + livecov.GAME,
           'JOJO_LIVE_EXTRA=800100C8,800107A0,80010A90,' + a.extra] + ([] if a.all else ['JOJO_LIVE_ONLY=1'])
    env = dict(os.environ, JOJO_ROUTE_FIRST_FRAME=str(a.first_frame))
    def run(extra_enh, ref_extra=(), sub=''):
        r2 = os.path.join(rd, sub) if sub else rd
        cmd = [sys.executable, '-I', 'compare_runs.py', '--frames', str(a.frames), '--port', str(a.port), '--script', spec[1], '--ref-binary', BIN,
               '--enh-binary', BIN, '--run-dir', r2] + (['--ref'] + list(ref_extra) if ref_extra else []) + ['--enh'] + enh + extra_enh
        q = subprocess.run(cmd, cwd=T, capture_output=True, text=True, env=env)
        return r2, q
    if a.single:
        base_env = [e for e in enh if not e.startswith('JOJO_LIVE_')] + ['JOJO_LIVE_EXTRA=800100C8,800107A0,80010A90', 'JOJO_LIVE_OFF=' + a.extra]
        rd, p = run([], ref_extra=base_env, sub='s')
    elif a.vblank:
        rd, p = run([], ref_extra=['JOJO_PHASE1=all', enh[1]], sub='v')
    else:
        # 1. the reference run (and a vblank-keyed enhanced run, not used): its state log gives the game-frame of every vblank
        rd1, p = run([])
        ref_log = os.path.join(rd1, 'ref', 'state.jsl.gz')
        gf = os.path.join(rd, 'route.game.txt')
        subprocess.run([sys.executable, '-I', os.path.join(HERE, 'route_to_game.py'), spec[1], os.path.join(rd1, 'enh', 'state.jsl.gz'), gf], cwd=HERE, capture_output=True, text=True, check=True)
        # 2. the enhanced run on the game-frame route (input by game frame, so native timing shifts cannot move a press)
        rd2, p = run(['JOJO_ROUTE_GAME=' + gf], ref_extra=['JOJO_PHASE1=all', enh[1], 'JOJO_ROUTE_GAME=' + gf], sub='g')   # the baseline plays the same game-frame route with every native off
        rd = rd2
    b0, base, bfr = states(os.path.join(rd, 'ref', 'state.jsl.gz'))
    f0, got, gfr = states(os.path.join(rd, 'enh', 'state.jsl.gz'))
    n = min(len(base), len(got))
    diff = next((i for i in range(n) if base[i] != got[i]), None)
    drift = next((i for i in range(n if diff is None else diff + 1) if bfr[i] != gfr[i]), None)
    log = os.path.join(rd, 'enh', 'run.log')
    import re
    import re
    txt = open(log, errors='replace').read() if os.path.exists(log) else ''
    ent = {f: int(m.group(1)) if (m := re.search(r'JOJO_LIVE_EXTRA fn=0x%s entries=(\d+)' % f, txt)) else 0 for f in a.extra.split(',')}
    print('run %s route %s: entries %s; fight start ref %s enh %s; states ref %d enh %d; first %d equal: %s; first timing drift: %s' % (
        os.path.basename(rd), a.route, ent, b0, f0, len(base), len(got), n, 'yes' if diff is None else 'no at %d' % diff,
        'none' if drift is None else 'state %d' % drift))
    print('RUNDIR', rd)
    if not b0 or not f0: print(p.stdout[-500:], p.stderr[-500:])

if __name__ == '__main__':
    main()
