"""Coverage-guided capture (build-san, hybrid/jojo_sancov.c): per route, pass 1 plays the route live (natives on, the live-capture
settings) and lists the calls that reached a code edge for the first time; pass 2 plays the same route again and captures exactly
those calls of the target functions. The captures go to replay (--coverage) like any other.

    python3 -I sancov_capture.py --targets @gaps.txt [--routes boot,ai,...] [--per-fn 60] [--jobs 3]

Each route gets one run directory: newedges.txt (pass 1), targets.txt, capture.jrs and capture_summary.json (pass 2)."""
import argparse, json, os, queue, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1); sys.path.insert(0, HERE)
import runlib, replay, routes, livecov

SAN = os.path.join(HERE, '..', 'JoJoPS1', 'build-san', 'JoJoPS1')
PORTS = queue.Queue()

def live_env():
    return {'JOJO_CAPTURE_LIVE': '1', 'JOJO_PHASE1': 'all', 'JOJO_CYCLE_TABLE': os.path.join(T1, '..', 'runs', 'tables', 'pad_cycles_c.bin'),
            'JOJO_GAME': livecov.GAME}

def play(rd, name, env, spec, port):
    _, script, pokes = spec
    end = 10040 if script == replay.BOOT else routes.end_frame([(e[0], tuple(e[1]), e[2]) for e in json.load(open(script))]) + 40
    return replay.boot_game(rd, name, env, port, until_frame=end, script=script, pokes=(4500, 30, pokes) if pokes else None)

def one(spec, targets, per_fn, mp):
    port = PORTS.get()
    try:
        rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
        ne = os.path.join(rd, 'newedges.txt')
        # pass 1: the capture hook runs (it counts and tags the hooked calls) but keeps one state per function; plus the edge log
        only = ','.join(sorted(targets))
        env = live_env(); env.update(JOJO_SANCOV_MAP=mp, JOJO_SANCOV_OUT=ne, JOJO_CAPTURE=os.path.join(rd, 'pass1.jrs'),
                                    JOJO_CAPTURE_K='1', JOJO_CAPTURE_GAP='1000000', JOJO_CAPTURE_ONLY=only)
        play(rd, 'pass1', env, spec, port)
        calls = {}
        for l in open(ne) if os.path.exists(ne) else []:
            c = l.split()
            if len(c) == 2 and c[0] in targets and c[1] != '0': calls.setdefault(c[0], []).append(int(c[1]))
        tl = os.path.join(rd, 'targets.txt')
        with open(tl, 'w') as o:
            for a, ns in calls.items():
                for n in sorted(set(ns))[:per_fn]: o.write('%s %d\n' % (a, n))
        ntarget = sum(min(len(set(v)), per_fn) for v in calls.values())
        # pass 2: live capture of exactly those calls
        cap = os.path.join(rd, 'capture.jrs')
        env = live_env(); env.update(JOJO_SANCOV_MAP=mp, JOJO_CAPTURE=cap, JOJO_CAPTURE_K='1000000', JOJO_CAPTURE_GAP='0',
                                    JOJO_CAPTURE_CALLS='@' + tl, JOJO_CAPTURE_ONLY=only)   # same list: same call numbers
        log, _ = play(rd, 'capture', env, spec, port)
        states = {}
        for l in open(log, errors='replace'):
            m = re.match(r'JOJO_CAPTURE fn=0x([0-9A-F]{8}) states=(\d+)', l)
            if m: states[m.group(1)] = int(m.group(2))
        json.dump({'route': spec[0], 'guided': True, 'native_live': True, 'file': cap, 'targets': ntarget, 'states': states},
                  open(os.path.join(rd, 'capture_summary.json'), 'w'), indent=1)
        print('%s %s: functions with new edges %d, target calls %d, captured %d states in %d functions' % (
            spec[0], os.path.basename(rd), len(calls), ntarget, sum(states.values()), sum(1 for v in states.values() if v)), flush=True)
        return rd
    finally:
        PORTS.put(port)

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--targets', required=True); ap.add_argument('--routes', default='')
    ap.add_argument('--per-fn', type=int, default=60); ap.add_argument('--jobs', type=int, default=3); ap.add_argument('--port-base', type=int, default=4950)
    a = ap.parse_args()
    targets = set(x.split()[0].upper() for x in open(a.targets[1:]) if x.strip()) if a.targets.startswith('@') else set(a.targets.upper().split(','))
    specs = [s for s in livecov.ROUTES if not a.routes or s[0] in a.routes.split(',')]
    replay.BIN = SAN
    mp = os.path.join(os.path.dirname(SAN), 'sancov.map')
    nm = subprocess.run(['nm', '-n', SAN], capture_output=True, text=True).stdout
    # Native bodies not named fn_X/man_X (hand-written: hit_test, anim_h_80026BA0, anim_idx_80026804, ...) get an fn_X alias at the
    # same address, so hooked calls of them are tagged too (jojo_sancov.c maps by name).
    names = {e['name']: ad.upper() for ad, e in json.load(open(os.path.join(HERE, '..', 'game', 'native_map.json'))).items()}
    alias = []
    for l in nm.split('\n'):
        c = l.split()
        if len(c) != 3: continue
        n = c[2][1:] if c[2].startswith('_') else c[2]
        x = names.get(n) or (re.search(r'_([0-9A-F]{8})$', n).group(1) if re.search(r'^(anim_h|anim_idx|anim_vm)\w*_([0-9A-F]{8})$', n) else None)
        if x and not n.startswith(('fn_', 'man_')): alias.append('%s %s _fn_%s' % (c[0], c[1], x))
    open(mp, 'w').write(nm + '\n'.join(alias) + '\n')
    print('sancov map: %d aliases for hand-written natives' % len(alias))
    for j in range(a.jobs): PORTS.put(a.port_base + 7 * j)
    with ThreadPoolExecutor(a.jobs) as ex:
        rds = list(ex.map(lambda s: one(s, targets, a.per_fn, mp), specs))
    print('runs:', ' '.join(os.path.basename(r) for r in rds))

if __name__ == '__main__':
    main()
