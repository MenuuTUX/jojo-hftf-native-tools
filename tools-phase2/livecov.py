"""Live coverage: plays the capture routes with every banked native on, with the coverage build (build-cov), and keeps the profile
of the native code that live play executes. coverage.py --live compares it with a clean-replay profile: a function's fight paths are
covered when every region and branch side it executes live was also covered on a state that compared clean.

    python3 -I livecov.py [--jobs 4] [--frames 10040]

One run directory per route (live-*.profraw inside); prints the run list. Routes: the boot route and the script routes the captures
used (AI against AI, with P1 or P2 health poked low, monkey routes). The save route is not included (different runner)."""
import argparse, json, os, queue, sys
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1); sys.path.insert(0, HERE)
import runlib, replay, routes

GAME = 'anim,sched,hit,acmain,pl00,pl02x,gamess,ss_vs,text,threads'
R = lambda n: os.path.join(HERE, 'routes', n)
ROUTES = [('boot', replay.BOOT, []), ('ai', R('ai_vs_ai.json'), [(0x800CDF4D, 1)]),
          ('ko_p2', R('ai_vs_ai.json'), [(0x800CDF4D, 1), (0x800CE24A, 1), (0x800CE24B, 0)]),
          ('ko_p1', R('ai_vs_ai.json'), [(0x800CDF4D, 1), (0x800CDEBA, 1), (0x800CDEBB, 0)])] + \
         [('monkey_%d' % i, R('monkey_%d.json' % i), []) for i in range(1, 6)]
PORTS = queue.Queue()

def one(spec, frames, extra=''):
    name, script, pokes = spec
    port = PORTS.get()
    try:
        rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
        identity = replay.binary_identity()
        identity.update(route=name, script=script, pokes=pokes, complete=False)
        manifest = os.path.join(rd, 'coverage_binary.json')
        json.dump(identity, open(manifest, 'w'), indent=1)
        env = {'JOJO_PHASE1': 'all', 'JOJO_CYCLE_TABLE': os.path.join(T1, '..', 'runs', 'tables', 'pad_cycles_c.bin'), 'JOJO_GAME': GAME,
               'LLVM_PROFILE_FILE': os.path.join(rd, 'live-%p.profraw')}
        if extra: env['JOJO_LIVE_EXTRA'] = extra
        identity['extra'] = extra
        end = frames if script == replay.BOOT else routes.end_frame([(e[0], tuple(e[1]), e[2]) for e in json.load(open(script))]) + 40
        log, rc = replay.boot_game(rd, 'live', env, port, until_frame=end, script=script, pokes=(4500, 30, pokes) if pokes else None, strict=True)
        if replay.binary_identity()['sha256'] != identity['sha256']:
            raise RuntimeError('coverage binary changed during live play')
        identity['complete'] = True
        json.dump(identity, open(manifest, 'w'), indent=1)
        n = len([f for f in os.listdir(rd) if f.endswith('.profraw')])
        print('%s %s profiles=%d' % (name, os.path.basename(rd), n), flush=True)
        return rd
    finally:
        PORTS.put(port)

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--jobs', type=int, default=4); ap.add_argument('--frames', type=int, default=10040)
    ap.add_argument('--routes', default='', help='comma-separated route names; default all routes')
    ap.add_argument('--extra', default='', help='additional native addresses, comma list or @file')
    ap.add_argument('--port-base', type=int, default=4900, help='first debug port in this run pool')
    a = ap.parse_args()
    specs = ROUTES
    if a.routes:
        wanted = set(a.routes.split(',')); known = {s[0] for s in ROUTES}
        if wanted - known: ap.error('unknown routes: ' + ','.join(sorted(wanted - known)))
        specs = [s for s in ROUTES if s[0] in wanted]
    extra = ','.join(l.split()[0] for l in open(a.extra[1:]) if l.strip()) if a.extra.startswith('@') else a.extra
    replay.BIN = os.path.join(HERE, '..', 'JoJoPS1', 'build-cov', 'JoJoPS1')
    for j in range(a.jobs): PORTS.put(a.port_base + 7 * j)
    with ThreadPoolExecutor(a.jobs) as ex:
        rds = list(ex.map(lambda s: one(s, a.frames, extra), specs))
    print('runs:', ' '.join(os.path.basename(r) for r in rds))

if __name__ == '__main__':
    main()
