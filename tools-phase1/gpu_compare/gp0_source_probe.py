"""Diagnostic: which GP0 packets the reference issued in given frames, and whether the guest function that issued them is a
wrapped entry point of hybrid/jojo_gpu.c (its draws reach the stream) or other code (its draws never reach the stream).

    python3 -I gpu_compare/gp0_source_probe.py --at 800,1400 --frames 1405 [--port 4430] [--run-dir DIR]

Reference side only (no JOJO_* variable). Reads the runtime's GP0 ring (debug command gpu_frame_dump) for each frame, once the
game has passed that frame (the ring is per frame, so it is read a few frames later). Writes <run>/gp0_probe.json."""
import argparse, collections, json, os, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
sys.path.insert(0, TOOLS)
import runlib, routes

BIN = os.path.join(os.path.dirname(TOOLS), 'JoJoPS1', 'build-gpu', 'JoJoPS1')
WRAPPED = {0x80035d20, 0x80036004, 0x8003609c, 0x800362b0, 0x80036348, 0x800364c0, 0x80036588, 0x80036634, 0x80036690,
           0x80036700, 0x800368cc, 0x800389c0, 0x800396f0, 0x800397b0, 0x800397f0, 0x80039830, 0x80039850, 0x80039890,
           0x800398c0, 0x800398e0, 0x80039900, 0x80039920, 0x80039940, 0x80039960, 0x80039980, 0x800399b0, 0x800399f0,
           0x8003c4a0, 0x8003c594}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--at', required=True)
    ap.add_argument('--frames', type=int, required=True)
    ap.add_argument('--port', type=int, default=4430)
    ap.add_argument('--run-dir')
    ap.add_argument('--script', default=os.path.join(TOOLS, 'scripts', 'boot_fight_a.json'))
    args = ap.parse_args()
    at = sorted(int(x) for x in args.at.split(','))
    events = [(f, tuple(n), d) for f, n, d in json.load(open(args.script))]
    rd = args.run_dir or runlib.new_run_dir()
    out = {}
    g = runlib.Game(rd, 'ref', env={}, port=args.port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=1500)
        g.call('turbo', enabled=1)
        for F in at:
            while g.frame() < F + 1:
                time.sleep(0.01)
            r = g.call('gpu_frame_dump', frame=F, count=8192)
            if not r.get('ok'):
                out[F] = {'error': r.get('error')}
                continue
            entries = r.get('entries', [])
            by_func = collections.Counter()
            for e in entries:
                fn = e.get('func') if isinstance(e, dict) else None
                by_func[str(fn)] += 1
            out[F] = {'count': r.get('count'), 'entry_keys': sorted(entries[0].keys()) if entries and isinstance(entries[0], dict) else None,
                      'by_func': dict(by_func.most_common(40)), 'entries': entries}
    finally:
        g.stop()
    json.dump(out, open(os.path.join(rd, 'gp0_probe.json'), 'w'), indent=1)
    for F in at:
        print('frame', F, json.dumps(out.get(F), indent=None)[:2000])
    print('run dir', rd, 'processes left', runlib.none_left())


if __name__ == '__main__':
    main()
