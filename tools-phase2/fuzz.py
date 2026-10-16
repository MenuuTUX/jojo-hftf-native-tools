"""Synthetic fuzz of listed functions on the real mid-fight state (hybrid/jojo_fuzz.c, evidence class SYNTHETIC).

    python3 -I fuzz.py --list ../game/unreached.txt [--frame 6000] [--iters 200] [--control native|aa|neg|negreg] [--neg] [--port 4700]

Boots the boot route, and at --frame runs every listed function of the groups acmain, pl00, pl02x and text ITERS times from made-up
entry states (pointer arguments = the live fighter objects, other arguments small integers), comparing reference and native. A hang
(watchdog exit 87) or a crash restarts the game with that function skipped (blocking) and the finished ones skipped too.
Writes <run>/fuzz_summary.json: per function iters, compared, mismatches, reference_only; plus the blocking list."""
import argparse, json, os, re, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase1')); sys.path.insert(0, HERE)
import runlib
from replay import boot_game

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--list', required=True); ap.add_argument('--frame', type=int, default=7000); ap.add_argument('--iters', type=int, default=200)
    ap.add_argument('--control', default='native'); ap.add_argument('--neg', action='store_true', help='JOJO_FUZZ_NEG=1 negative control')
    ap.add_argument('--port', type=int, default=4700); ap.add_argument('--seed', type=int, default=7); ap.add_argument('--timeout', type=int, default=3600)
    a = ap.parse_args()
    rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
    prog = os.path.join(rd, 'progress.txt')
    lst = os.path.abspath(a.list)
    fns, skip, done = {}, [], False
    for attempt in range(60):
        env = {'JOJO_FUZZ': 'acmain,pl00,pl02x,text', 'JOJO_FUZZ_FRAME': str(a.frame), 'JOJO_FUZZ_ITERS': str(a.iters),
               'JOJO_FUZZ_SEED': str(a.seed), 'JOJO_FUZZ_LIST': '@' + lst, 'JOJO_FUZZ_PROGRESS': prog, 'JOJO_DIFF_DIR': rd,
               'JOJO_DIFF_CONTROL': a.control}
        if a.neg: env['JOJO_FUZZ_NEG'] = '1'
        sk = skip + list(fns)
        if sk: env['JOJO_FUZZ_SKIP'] = ','.join(sk)
        if os.path.exists(prog): os.remove(prog)
        name = 'fuzz%02d' % attempt
        log, rc = boot_game(rd, name, env, a.port, until_frame=a.frame + 500, wait_exit=None)
        # boot_game stops the game after the frame is reached: the fuzz runs inside one wrapper call, so the frame counter only
        # moves on when it is done (or the process died)
        text = open(log, errors='replace').read()
        for m in re.finditer(r'JOJO_FUZZ fn=0x([0-9A-F]{8}) iters=(\d+) compared=(\d+) mismatches=(\d+) reference_only=(\d+) frozen_skip=(\d+) info_undeclared=(\d+)', text):
            fns[m.group(1)] = dict(zip(('iters', 'compared', 'mismatches', 'reference_only', 'frozen_skip', 'info_undeclared'), map(int, m.groups()[1:])))
        for m in re.finditer(r'JOJO_FUZZ BLOCKED fn=0x([0-9A-F]{8})', text):
            if m.group(1) not in skip: skip.append(m.group(1))
        if 'JOJO_FUZZ done' in text: done = True; break
        if not os.path.exists(prog): print('fuzz did not start (see %s)' % log); break
        addr = open(prog).read().strip()
        why = 'hang' if 'JOJO_DIFF HANG' in text else 'died rc=%s' % rc
        print('%s in %s (%s): skipped, restart' % (why, addr, name))
        skip.append(addr)
    json.dump({'list': lst, 'control': a.control, 'neg': a.neg, 'iters': a.iters, 'frame': a.frame, 'complete': done, 'blocking': skip,
               'functions': fns}, open(os.path.join(rd, 'fuzz_summary.json'), 'w'), indent=1)
    clean = [k for k, f in fns.items() if f['compared'] and not f['mismatches']]
    bad = sorted(k for k, f in fns.items() if f['mismatches'])
    noc = sorted(k for k, f in fns.items() if not f['compared'])
    print('run %s (control %s%s): functions fuzzed %d, clean %d, mismatching %d, never compared %d, blocking %d, complete %s' % (
        os.path.basename(rd), a.control, ' neg' if a.neg else '', len(fns), len(clean), len(bad), len(noc), len(skip), done))
    if bad: print('  mismatching:', ' '.join(bad))
    if skip: print('  blocking:', ' '.join(skip))

if __name__ == '__main__':
    main()
