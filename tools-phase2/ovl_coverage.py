"""Independent entry count for overlay functions: an UNARMED headless run (no hooks registered), then the interpreter's own per-PC
table (debug command dirty_ram_stats, rows keyed by physical PC) for each address. Compare with the hook entries
(`JOJO_OVL fn=... hook_entries=`) of an armed run on the same route.

    python3 -I ovl_coverage.py --frames 10000 800ABB0C 800AAA9C 800AA8E8
Writes runs/phase2-NNN/coverage.json; prints one line per address: interpreter hits and entries."""
import argparse, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1)
import runlib, routes

BUILD = os.path.join(HERE, '..', 'JoJoPS1', 'build-p2', 'JoJoPS1')

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--route', default=os.path.join(T1, 'scripts', 'boot_fight_a.json'))
    ap.add_argument('--frames', type=int, default=10000)
    ap.add_argument('--port', type=int, default=4630)
    ap.add_argument('--overlay-cache', default='on', choices=['on', 'off'], help='off: game.toml overlay_cache=false, so every overlay runs on the interpreter (needed for the interpreter hit count)')
    ap.add_argument('--env', nargs='*', default=[])
    ap.add_argument('addrs', nargs='+')
    a = ap.parse_args()
    rd = runlib.new_run_dir('phase2')
    env = dict(kv.split('=', 1) for kv in a.env)
    events = [(e[0], tuple(e[1]), e[2]) for e in json.load(open(a.route))]
    g = runlib.Game(rd, 'cov', env=env, port=a.port, binary=BUILD)
    if a.overlay_cache == 'off':
        tp = os.path.join(g.dir, 'game.toml'); t = open(tp).read(); open(tp, 'w').write(t.replace('overlay_cache = true', 'overlay_cache = false'))
    g.start()
    out = {}
    try:
        routes.install(g, events)
        g.call('turbo', enabled=1)
        g.wait_frame(a.frames + 40)
        for ad in a.addrs:
            phys = int(ad, 16) & 0x1FFFFFFF
            r = g.call('dirty_ram_stats', lo='0x%X' % phys, hi='0x%X' % (phys + 1))
            rows = r.get('per_pc', [])
            out[ad.upper()] = dict(rows=rows, matching=r.get('per_pc_matching'), native_handoffs=r.get('native_handoffs'))
    finally:
        g.stop()
    json.dump(out, open(os.path.join(rd, 'coverage.json'), 'w'), indent=1)
    print('run dir:', rd)
    for ad, v in out.items():
        print(ad, 'rows', [(x['pc'], 'hits', x['hits'], 'entries', x['entries']) for x in v['rows']], 'native_handoffs', v['native_handoffs'])

if __name__ == '__main__':
    main()
