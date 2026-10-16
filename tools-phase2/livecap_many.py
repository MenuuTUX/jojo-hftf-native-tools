"""Dense live capture for the functions guided capture cannot reach (branch sides that are not control-flow edges in the optimized
build): every route plays with natives on and keeps up to K entry states of each listed function, one every GAP-th call.

    python3 -I livecap_many.py --targets @gaps.txt [--k 150] [--gap 1] [--jobs 3]

One run directory per route (capture.jrs, capture_summary.json), like sancov_capture.py."""
import argparse, json, os, queue, re, sys
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1); sys.path.insert(0, HERE)
import runlib, replay, livecov, sancov_capture as sc

def one(spec, only, k, gap, frm, cif=''):
    port = sc.PORTS.get()
    try:
        rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
        cap = os.path.join(rd, 'capture.jrs')
        env = sc.live_env(); env.update(JOJO_CAPTURE=cap, JOJO_CAPTURE_K=str(k), JOJO_CAPTURE_GAP=str(gap), JOJO_CAPTURE_ONLY=only, JOJO_CAPTURE_FROM=str(frm))   # 4400: fight states only (the boot route reaches the fight at frame 4469)
        if cif: env['JOJO_CAPTURE_IF'] = cif   # only while this RAM byte is non-zero
        log, _ = sc.play(rd, 'capture', env, spec, port)
        states = {}
        for l in open(log, errors='replace'):
            m = re.match(r'JOJO_CAPTURE fn=0x([0-9A-F]{8}) states=(\d+)', l)
            if m: states[m.group(1)] = int(m.group(2))
        json.dump({'route': spec[0], 'dense': True, 'native_live': True, 'file': cap, 'states': states}, open(os.path.join(rd, 'capture_summary.json'), 'w'), indent=1)
        print('%s %s: captured %d states in %d functions' % (spec[0], os.path.basename(rd), sum(states.values()), sum(1 for v in states.values() if v)), flush=True)
        return rd
    finally:
        sc.PORTS.put(port)

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--targets', required=True); ap.add_argument('--k', type=int, default=150)
    ap.add_argument('--gap', type=int, default=1); ap.add_argument('--jobs', type=int, default=3); ap.add_argument('--port-base', type=int, default=6100)
    ap.add_argument('--from-frame', type=int, default=4400); ap.add_argument('--monkeys', default='', help='extra monkey route numbers, e.g. 6-13 (not part of the live coverage set)')
    ap.add_argument('--no-base', action='store_true'); ap.add_argument('--routes', default=''); ap.add_argument('--bin', default='', help='binary to capture with (e.g. build-cov: the same gameplay as the live coverage runs)'); ap.add_argument('--if', dest='cif', default='', help='hex RAM address: capture only while that byte is non-zero')
    a = ap.parse_args()
    only = ','.join(sorted(x.split()[0].upper() for x in open(a.targets[1:]) if x.strip()))
    for j in range(a.jobs): sc.PORTS.put(a.port_base + 7 * j)
    with ThreadPoolExecutor(a.jobs) as ex:
        if a.bin: replay.BIN = os.path.abspath(a.bin)
        specs = [] if a.no_base else [r for r in livecov.ROUTES if not a.routes or r[0] in a.routes.split(',')]
        if a.monkeys:
            lo, hi = (a.monkeys.split('-') + [a.monkeys])[:2]
            specs += [('monkey_%d' % i, livecov.R('monkey_%d.json' % i), []) for i in range(int(lo), int(hi) + 1)]
        rds = list(ex.map(lambda s: one(s, only, a.k, a.gap, a.from_frame, a.cif), specs))
    print('runs:', ' '.join(os.path.basename(r) for r in rds))

if __name__ == '__main__':
    main()
