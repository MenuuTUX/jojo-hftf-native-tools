"""GPU device-access counter at checkpoints, counted from frame 345 on.

    python3 -I gpu_compare/device_checkpoints.py --side enh --frames 10000 --at 400,1000,2000,4000,6000,9000 [--attr]

The jojo counts reply is a fixed 8192-byte buffer in the runtime's debug server; over 10000 frames it overflows, so compare_runs.py
cannot read it. Here counts_reset is sent at frame 345, so every later counts reply only covers the window since then and stays
small. Prints the 'gpu' device count (MMIO GP0/GP1 writes and GPUREAD/GPUSTAT reads, as memory.c counts them) per checkpoint.
The counter is the difference between two checkpoints, so the first checkpoint is the count at frame 345 plus the window.
Ports: 4420 (enh) and 4421 (ref) by default; run one side per call. Run directory: a new one unless --run-dir is given."""
import argparse, json, os, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
sys.path.insert(0, TOOLS)
import runlib, routes

BIN = os.path.join(os.path.dirname(TOOLS), 'JoJoPS1', 'build-gpu', 'JoJoPS1')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--side', choices=('enh', 'ref'), required=True)
    ap.add_argument('--frames', type=int, required=True)
    ap.add_argument('--at', required=True)
    ap.add_argument('--port', type=int, default=4420)
    ap.add_argument('--attr', action='store_true', help='also write the GP0/GP1 attribution table (JOJO_GPU_ATTR)')
    ap.add_argument('--rtrace', action='store_true', help='arm the runtime read trace on GPUREAD/GPUSTAT and aggregate reads from frame 345 by PC and $ra')
    ap.add_argument('--run-dir')
    ap.add_argument('--script', default=os.path.join(TOOLS, 'scripts', 'boot_fight_a.json'))
    args = ap.parse_args()
    checkpoints = sorted(int(x) for x in args.at.split(','))
    events = [(f, tuple(n), d) for f, n, d in json.load(open(args.script))]
    rd = args.run_dir or runlib.new_run_dir()
    env = {'JOJO_GPU': '1'} if args.side == 'enh' else {}
    if args.attr:
        env['JOJO_GPU_ATTR'] = os.path.join(rd, '%s_attr.txt' % args.side)
    g = runlib.Game(rd, args.side, env=env, port=args.port, binary=BIN)
    g.start()
    rows = []
    reads = None
    try:
        routes.install(g, events, first_frame=1500)
        g.call('turbo', enabled=1)
        while g.frame() < 345:
            time.sleep(0.005)
        g.call('jojo', op='counts_reset')
        if args.rtrace:
            g.call('rtrace_arm', lo='0x1F801810', hi='0x1F801818')   # reads from frame 345 on only
        for F in checkpoints:
            g.wait_frame(F)
            r = g.call('jojo', op='counts')
            res = r.get('result') or {}
            dev = res.get('devices') or {}
            rows.append({'frame': g.frame(), 'gpu_since_345': dev.get('gpu')})
            # keep the reset window small: reset at every checkpoint so the next reply stays under the buffer
            g.call('jojo', op='counts_reset')
        if args.rtrace:
            import collections
            stats = g.call('rtrace_stats')
            reads = collections.Counter()
            raw_n = {}
            # one dump per GPU register, so the per-address filter is exact and the count cap cannot hide a register
            for a in ('0x1F801810', '0x1F801814'):
                r = g.call('rtrace_dump', addr=a, count=65536)
                raw_n[a] = (r.get('total'), r.get('available'), r.get('emitted'))
                for e in r.get('entries', []):
                    reads[(e['addr'], e['pc'], e['ra'], e['func'])] += 1
            print('rtrace_stats', stats)
            print('rtrace dump (total, available, emitted) per address', raw_n)
    finally:
        g.stop()
    out = {'side': args.side, 'frames': args.frames, 'rows': rows, 'processes_left': runlib.none_left()}
    if args.rtrace: out['rtrace_stats'] = stats; out['rtrace_dump_counts'] = raw_n
    if reads is not None:
        out['reads_from_345'] = [{'addr': k[0], 'pc': k[1], 'ra': k[2], 'func': k[3], 'n': n} for k, n in reads.most_common()]
    json.dump(out, open(os.path.join(rd, 'device_checkpoints_%s.json' % args.side), 'w'), indent=1)
    print('run', rd)
    for row in rows:
        print('frame %d: gpu device accesses since previous checkpoint = %s' % (row['frame'], row['gpu_since_345']))
    if reads is not None:
        for x in out['reads_from_345'][:20]:
            print('read addr %s pc %s ra %s func %s n %d' % (x['addr'], x['pc'], x['ra'], x['func'], x['n']))


if __name__ == '__main__':
    main()
