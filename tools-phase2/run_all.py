"""Runs every batch of a batches directory on the boot route and then on the save route, one game at a time; appends each run's
summary line (and mismatching functions) to <batches dir>/../<name>.results.txt.

    python3 -I run_all.py ../game/gen_acmain.batches [--from N] [--routes boot,save] [--cap 300]"""
import argparse, glob, os, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
ap = argparse.ArgumentParser()
ap.add_argument('dir'); ap.add_argument('--from', dest='first', type=int, default=0); ap.add_argument('--to', type=int, default=999)
ap.add_argument('--routes', default='boot,save'); ap.add_argument('--cap', type=int, default=300); ap.add_argument('--port', type=int, default=4690)
a = ap.parse_args()
out = os.path.join(a.dir, '..', os.path.basename(os.path.abspath(a.dir)).replace('.batches', '') + '.results.txt')
files = sorted(f for f in glob.glob(os.path.join(a.dir, 'batch_*.txt')) if a.first <= int(os.path.basename(f)[6:8]) <= a.to)
for route in a.routes.split(','):
    for f in files:
        t0 = time.time()
        r = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'run_batch.py'), '--list', f, '--route', route, '--cap', str(a.cap), '--port', str(a.port)],
                           capture_output=True, text=True)
        with open(out, 'a') as o:
            o.write('== %s %s (%.0f s)\n%s\n' % (os.path.basename(f), route, time.time() - t0, (r.stdout + r.stderr).strip()[-3000:]))
