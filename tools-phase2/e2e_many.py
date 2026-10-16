"""End-to-end check of many functions, each native alone (e2e_check.py --only), several games at once on their own ports.

    python3 -I e2e_many.py --list ../game/blocking.txt [--jobs 4] [--frames 10000] [--out ../runs/e2e_blocking.json]

For each function: the run, its native entries (JOJO_LIVE_EXTRA fn=... entries=N, end-to-end evidence needs N > 0), fight start,
first timing drift, first content difference and the verdict line of e2e_check.py. Writes the results as JSON to --out."""
import argparse, json, os, queue, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__))

PORTS = queue.Queue()   # one port per running game: a port is reused only after its game has finished

def one(i_fn, a):
    i, fn = i_fn
    port = PORTS.get()
    try:
        p = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'e2e_check.py'), '--only', '--extra', fn, '--port', str(port),
                            '--frames', str(a.frames)], cwd=HERE, capture_output=True, text=True)
    finally:
        PORTS.put(port)
    run = re.search(r'run (phase2-\d+)', p.stdout)
    r = dict(fn=fn, run=run.group(1) if run else None, out=p.stdout.strip().split('\n')[-2:])
    if run:
        log = os.path.join(HERE, '..', 'runs', run.group(1), 'enh', 'run.log')
        m = re.search(r'JOJO_LIVE_EXTRA fn=0x%s entries=(\d+)' % fn, open(log, errors='replace').read()) if os.path.exists(log) else None
        r['entries'] = int(m.group(1)) if m else 0
        v = re.search(r'verdict: (.*)', p.stdout); r['verdict'] = v.group(1) if v else '?'
        d = re.search(r'first difference at fight state (\d+)', p.stdout); r['first_difference'] = int(d.group(1)) if d else None
        t = re.search(r'first timing drift: fight state (\d+)', p.stdout); r['first_drift'] = int(t.group(1)) if t else None
        s = re.search(r'fight start baseline (\d+), this (\d+)', p.stdout); r['fight_start'] = int(s.group(2)) if s else None
    print('%s %s entries=%s start=%s drift=%s diff=%s verdict=%s' % (fn, r['run'], r.get('entries'), r.get('fight_start'), r.get('first_drift'),
          r.get('first_difference'), r.get('verdict')), flush=True)
    return r

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--list', required=True); ap.add_argument('--jobs', type=int, default=4)
    ap.add_argument('--frames', type=int, default=10000); ap.add_argument('--out', default='')
    a = ap.parse_args()
    fns = [x for x in re.split(r'[\s,]+', open(a.list).read()) if re.fullmatch(r'[0-9A-Fa-f]{8}', x)]
    for j in range(a.jobs): PORTS.put(4600 + 7 * j)
    with ThreadPoolExecutor(a.jobs) as ex:
        res = list(ex.map(lambda x: one(x, a), enumerate(fns)))
    if a.out: json.dump(res, open(a.out, 'w'), indent=1)

if __name__ == '__main__':
    main()
