"""Bisects a set of live native functions for the one(s) that make the gameplay check drift (e2e_check.py --only, costs on).

    python3 -I e2e_bisect.py --list ../game/gen_text.bank.verified.txt --game text,threads [--min-state 100]

A subset is "bad" when its run's first timing drift (or first content difference) comes before fight state --min-state, or the
fight start differs from the baseline. Finds one minimal failing set by halving (when neither half fails alone, each half is reduced with the
other kept on, so functions that only drift together are found). One game at a time. Prints every run and the minimal set."""
import argparse, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__))

def run(fns, game, cache, port=4560, frames=10000):
    key = ','.join(sorted(fns))
    if key in cache: return cache[key]
    p = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'e2e_check.py'), '--only', '--game', game, '--extra', key,
                        '--port', str(port), '--frames', str(frames)], cwd=HERE, capture_output=True, text=True)
    out = p.stdout.strip().split('\n')
    m = re.search(r'run (phase2-\d+).*fight start baseline (\d+), this (\d+).*first (\d+) equal: (yes|no)(?: \(first difference at fight state (\d+)\))?', p.stdout)
    d = re.search(r'first timing drift: (?:fight state (\d+)|none)', p.stdout)
    if not m: print('run failed:', p.stdout[-400:], p.stderr[-400:]); sys.exit(1)
    first = min([int(x) for x in (m.group(6), d.group(1) if d else None) if x is not None] or [10 ** 9])
    r = dict(run=m.group(1), start_ok=m.group(2) == m.group(3), first=first)
    cache[key] = r
    print('%s: %d functions, fight start %s, first drift/difference %s' % (r['run'], len(fns), 'same' if r['start_ok'] else m.group(3),
          'none' if first == 10 ** 9 else first), flush=True)
    return r

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--list', required=True); ap.add_argument('--game', required=True)
    ap.add_argument('--min-state', type=int, default=100)
    ap.add_argument('--jobs', type=int, default=4, help='games run at once (own ports and run dirs); the set is split this many ways')
    ap.add_argument('--frames', type=int, default=10000, help='frames per run (about 4700 is enough when --min-state is 0)')
    a = ap.parse_args()
    fns = [l.split()[0] for l in open(a.list) if l.strip()]
    cache = {}
    isbad = lambda r: not r['start_ok'] or r['first'] < a.min_state
    bad = lambda s: isbad(run(s, a.game, cache, frames=a.frames))
    def many(sets):   # runs the sets at once, one port each; returns their verdicts
        with ThreadPoolExecutor(a.jobs) as ex:
            return list(ex.map(lambda ip: isbad(run(ip[1], a.game, cache, 4560 + 7 * ip[0], a.frames)), enumerate(sets)))
    if not bad(fns): print('the whole list is good'); return
    def minimize(s, bg):   # bad(bg + s) and not bad(bg): a minimal part of s that is bad together with bg
        if len(s) == 1: return s
        if a.jobs > 2 and len(s) > a.jobs:   # n-ary step: one part alone (with bg) already failing narrows by a factor of jobs
            k = a.jobs; parts = [s[i * len(s) // k:(i + 1) * len(s) // k] for i in range(k)]
            for part, b in zip(parts, many([bg + x for x in parts])):
                if b: return minimize(part, bg)
        h = len(s) // 2
        lo, hi = s[:h], s[h:]
        if bad(bg + lo): return minimize(lo, bg)
        if bad(bg + hi): return minimize(hi, bg)
        x = minimize(lo, bg + hi)       # the part of lo needed while all of hi is on
        return x + minimize(hi, bg + x)  # then the part of hi needed with it
    print('minimal failing set:', ' '.join(minimize(fns, [])))

if __name__ == '__main__':
    main()
