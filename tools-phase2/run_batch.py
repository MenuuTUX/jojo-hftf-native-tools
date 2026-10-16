"""Arms one batch of functions (batches.py output) on one route and summarizes the harness output.

    python3 -I run_batch.py --list ../game/gen_acmain.batches/batch_00.txt --route boot|save [--cap 3000] [--port 4680]

boot: tools-phase2/run_diff.py (10,000 frames). save: tools-phase1/save_test/autopilot.py (--frames 18500 --route-until 13000).
Writes <run>/summary.json: per function calls, compared, mismatches, reference_only, nested, unsampled, hook entries, guard rejects.
Prints totals and every function with a mismatch."""
import argparse, json, os, re, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1)
import runlib

BIN = os.path.join(HERE, '..', 'JoJoPS1', 'build-p2', 'JoJoPS1')

def parse(log):
    fns = {}
    for l in open(log, errors='replace'):
        m = re.match(r'JOJO_DIFF fn=0x([0-9A-F]{8}) calls=(\d+) compared=(\d+) mismatches=(\d+) reference_only=(\d+) nested=(\d+) unsampled=(\d+)', l)
        if m:
            fns[m.group(1)] = dict(calls=int(m.group(2)), compared=int(m.group(3)), mismatches=int(m.group(4)), reference_only=int(m.group(5)),
                                   nested=int(m.group(6)), unsampled=int(m.group(7)))
        m = re.match(r'JOJO_OVL fn=0x([0-9A-F]{8}) hook_entries=(\d+) guard_reject=(\d+)', l)
        if m:
            fns.setdefault(m.group(1), {}).update(hook_entries=int(m.group(2)), guard_reject=int(m.group(3)))
    return fns

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--list', required=True); ap.add_argument('--route', choices=['boot', 'save'], required=True)
    ap.add_argument('--cap', type=int, default=300); ap.add_argument('--port', type=int, default=4680)
    ap.add_argument('--control', default='native'); ap.add_argument('--game', default='')
    a = ap.parse_args()
    addrs = [x.upper() for x in re.split(r'[,\s]+', open(a.list).read()) if x]
    blocking_path = os.path.join(os.path.dirname(os.path.abspath(a.list)), '..', 'blocking.txt')
    blocking = set()
    if os.path.exists(blocking_path): blocking = {x.upper() for x in re.split(r'[,\s]+', open(blocking_path).read()) if x}
    addrs = [x for x in addrs if x not in blocking]
    for attempt in range(12):
        rd = os.path.abspath(runlib.new_run_dir('phase2'))
        os.makedirs(rd, exist_ok=True)
        lst = os.path.join(rd, 'armed.txt'); open(lst, 'w').write(','.join(addrs) + '\n')
        env = ['JOJO_DIFF=@' + lst, 'JOJO_DIFF_CONTROL=' + a.control, 'JOJO_DIFF_CAP=%d' % a.cap, 'JOJO_DIFF_DIR=' + rd]
        if a.game: env.append('JOJO_GAME=' + a.game)
        if a.route == 'boot':
            import json as _j, routes
            events = [(e[0], tuple(e[1]), e[2]) for e in _j.load(open(os.path.join(T1, 'scripts', 'boot_fight_a.json')))]
            g = runlib.Game(rd, 'diff', env=dict(kv.split('=', 1) for kv in env), port=a.port, binary=BIN)
            try:
                g.start()
                routes.install(g, events); g.call('turbo', enabled=1); g.wait_frame(10040)
            except Exception as ex:
                print('run error:', repr(ex)[:120])
            finally:
                g.stop()
            log = os.path.join(rd, 'diff', 'run.log')
        else:
            r = subprocess.run([sys.executable, '-I', os.path.join(T1, 'save_test', 'autopilot.py'), '--run-dir', rd, '--name', 'armed', '--binary', BIN,
                                '--port', str(a.port), '--frames', '18500', '--route-until', '13000', '--env'] + env, capture_output=True, text=True)
            print(r.stdout.strip()[-200:])
            log = os.path.join(rd, 'armed', 'run.log')
        hang = [m.group(1) for m in (re.match(r'JOJO_DIFF HANG fn=0x([0-9A-F]{8})', l) for l in open(log, errors='replace')) if m]
        if not hang: break
        print('HANG in %s (run %s): excluded as blocking, rerun' % (hang[0], os.path.basename(rd)))
        blocking.add(hang[0]); addrs = [x for x in addrs if x != hang[0]]
        open(blocking_path, 'w').write(','.join(sorted(blocking)) + '\n')
    fns = parse(log)
    json.dump(fns, open(os.path.join(rd, 'summary.json'), 'w'), indent=1)
    armed = [fns.get(x.upper(), {}) for x in addrs]
    tot = lambda k: sum(f.get(k, 0) for f in armed)
    exercised = sum(1 for f in armed if f.get('calls', 0) > 0)
    print('run %s: armed %d, exercised %d, calls %d, compared %d, mismatches %d, reference_only %d, nested %d, unsampled %d, guard_reject %d' % (
        os.path.basename(rd), len(addrs), exercised, tot('calls'), tot('compared'), tot('mismatches'), tot('reference_only'), tot('nested'),
        tot('unsampled'), tot('guard_reject')))
    for x in addrs:
        f = fns.get(x.upper(), {})
        if f.get('mismatches', 0): print('  MISMATCH', x, f)

if __name__ == '__main__':
    main()
