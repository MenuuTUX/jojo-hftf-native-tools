"""Capture real entry states once per route, then replay them all in one process (hybrid/jojo_replay.c, PHASE2_DESIGN.md section 11).

    python3 -I replay.py capture --route boot|save [--port 4700] [--k 12] [--gap 120]
    python3 -I replay.py replay  --capture runs/phase2-NNN/capture.jrs [--control native|aa|neg|negreg] [--only ADDR] [--game threads] [--port 4700]

capture: one run of the route with every overlay function hooked (JOJO_CAPTURE); the original code runs, so the timeline is the
original. With --only, selected overlay hooks are armed even if their native group is off. Writes <run>/capture.jrs and
<run>/capture_summary.json (states per function = the route's reach list).
replay: boots the boot route to the fight (JOJO_REPLAY_FRAME, default 4600) and compares reference and native from every captured
state, then the game exits. A hang (watchdog exit 87) or abort restarts from the start with that function skipped (blocking).
Writes <run>/replay_summary.json: per function states, compared, mismatches, reference_only; plus the skip list."""
import argparse, hashlib, json, os, re, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
T1 = os.path.join(HERE, '..', 'tools-phase1')
sys.path.insert(0, T1)
import runlib, routes

BIN = os.path.join(HERE, '..', 'JoJoPS1', 'build-p2', 'JoJoPS1')
BOOT = os.path.join(T1, 'scripts', 'boot_fight_a.json')

def binary_identity():
    with open(BIN, 'rb') as f:
        return {'binary': os.path.abspath(BIN), 'sha256': hashlib.sha256(f.read()).hexdigest()}

def boot_game(rd, name, env, port, until_frame=None, wait_exit=None, script=BOOT, pokes=None, strict=False):
    events = [(e[0], tuple(e[1]), e[2]) for e in json.load(open(script))]
    g = runlib.Game(rd, name, env=env, port=port, binary=BIN)
    try:
        g.start()
        routes.install(g, events, first_frame=min(e[0] for e in events)); g.call('turbo', enabled=1)
        if until_frame and pokes:
            # pokes = (from_frame, every, [(addr, byte), ...]): RAM writes repeated while the run goes on (labelled in the summary)
            f0, every, writes = pokes
            nxt = f0
            while True:
                f = g.frame()
                if f >= until_frame: break
                if f >= nxt:
                    for ad, v in writes: g.call('write_ram', addr='%08X' % ad, val='%02X' % v)
                    nxt = f + every
                time.sleep(0.05)
        if until_frame: g.wait_frame(until_frame)
        if wait_exit:
            t0 = time.time()
            while g.proc.poll() is None and time.time() - t0 < wait_exit: time.sleep(0.5)
    except Exception as ex:
        print('run note:', repr(ex)[:160])
        if strict: raise
    finally:
        rc = g.proc.poll() if g.proc else None
        g.stop()
    return os.path.join(rd, name, 'run.log'), rc

def capture(a):
    rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
    cap = os.path.join(rd, 'capture.jrs')
    env = {'JOJO_CAPTURE': cap, 'JOJO_CAPTURE_K': str(a.k), 'JOJO_CAPTURE_GAP': str(a.gap)}
    env['JOJO_CAPTURE_MAX_MB'] = str(a.max_mb)
    for kv in a.env: k, _, v = kv.partition('='); env[k] = v                 # e.g. JOJO_ROUTE_P2=<file> for two-player routes
    identity = binary_identity() if a.coverage and a.live else None
    if identity:
        identity.update(route=a.route if a.route != 'script' else os.path.abspath(a.script), extra=a.extra, complete=False)
        json.dump(identity, open(os.path.join(rd, 'coverage_binary.json'), 'w'), indent=1)
        env['LLVM_PROFILE_FILE'] = os.path.join(rd, 'live-%p.profraw')
    if a.live:
        env.update(JOJO_CAPTURE_LIVE='1', JOJO_PHASE1='all',
                   JOJO_CYCLE_TABLE=os.path.join(T1, '..', 'runs', 'tables', 'pad_cycles_c.bin'),
                   JOJO_GAME='anim,sched,hit,acmain,pl00,pl02x,gamess,ss_vs,text,threads')
        if a.game: env['JOJO_GAME'] = a.game
        if a.extra: env['JOJO_LIVE_EXTRA'] = ','.join(l.split()[0] for l in open(a.extra[1:]) if l.strip()) if a.extra.startswith('@') else a.extra
    if a.from_frame: env['JOJO_CAPTURE_FROM'] = str(a.from_frame)
    if a.only:
        env['JOJO_CAPTURE_ONLY'] = ','.join(l.split()[0] for l in open(a.only[1:]) if l.strip()) if a.only.startswith('@') else a.only
        if not a.live:
            # Arm only the selected wrapper filters so MIPS-only captures can record functions
            # whose normal JOJO_GAME group is disabled. jojo_ovl_enter returns before the diff
            # call whenever capture is non-live, preserving the original MIPS route.
            env['JOJO_DIFF'] = env['JOJO_CAPTURE_ONLY']
    if a.skip_covered:   # functions with at least --k states in earlier captures need no more
        have = {}
        for p in a.skip_covered:
            for k, v in json.load(open(os.path.join(p, 'capture_summary.json')))['states'].items(): have[k] = have.get(k, 0) + v
        lst = os.path.join(rd, 'capture_skip.txt'); open(lst, 'w').write(','.join(k for k, v in have.items() if v >= a.k) + '\n')
        env['JOJO_CAPTURE_SKIP'] = '@' + lst
    if a.route == 'boot':
        log, rc = boot_game(rd, 'capture', env, a.port, until_frame=10040, strict=a.live)
    elif a.route == 'script':
        import routes as _r
        end = _r.end_frame([(e[0], tuple(e[1]), e[2]) for e in json.load(open(a.script))]) + 40
        pk = None
        if a.poke:
            pk = (a.poke_from, a.poke_every, [(int(x.split('=')[0], 16), int(x.split('=')[1], 16)) for x in a.poke])
        log, rc = boot_game(rd, 'capture', env, a.port, until_frame=end, script=os.path.abspath(a.script), pokes=pk, strict=a.live)
    else:
        r = subprocess.run([sys.executable, '-I', os.path.join(T1, 'save_test', 'autopilot.py'), '--run-dir', rd, '--name', 'capture', '--binary', BIN,
                            '--port', str(a.port), '--frames', '18500', '--route-until', '13000', '--env'] + ['%s=%s' % kv for kv in env.items()],
                           capture_output=True, text=True)
        print(r.stdout.strip()[-200:])
        log = os.path.join(rd, 'capture', 'run.log')
    states, frames = {}, {}
    summ = ''
    for l in open(log, errors='replace'):
        m = re.match(r'JOJO_CAPTURE fn=0x([0-9A-F]{8}) states=(\d+)(?: frames=(\d+)\.\.(\d+))?', l)
        if m:
            states[m.group(1)] = int(m.group(2))
            if m.group(3) and int(m.group(2)): frames[m.group(1)] = [int(m.group(3)), int(m.group(4))]
        if l.startswith('JOJO_CAPTURE summary'): summ = l.strip()
    json.dump({'pokes': a.poke, 'route': a.route if a.route != 'script' else os.path.abspath(a.script), 'file': cap, 'states': states, 'frames': frames, 'from': a.from_frame, 'only': a.only,
               'native_live': a.live, 'extra': a.extra}, open(os.path.join(rd, 'capture_summary.json'), 'w'), indent=1)
    if a.live:
        if not summ or '(stopped at JOJO_CAPTURE_MAX_MB)' in summ:
            raise RuntimeError('native-live capture incomplete; see %s' % log)
        if identity:
            if binary_identity()['sha256'] != identity['sha256']:
                raise RuntimeError('coverage binary changed during capture')
            identity['complete'] = True
            json.dump(identity, open(os.path.join(rd, 'coverage_binary.json'), 'w'), indent=1)
        n = len([f for f in os.listdir(rd) if f.endswith('.profraw')])
        print('profiles=%d' % n)
    print('run %s: %s' % (os.path.basename(rd), summ or 'NO CAPTURE SUMMARY (see %s)' % log))
    print('functions with states: %d' % sum(1 for v in states.values() if v))

def capture_paths(value):
    if value.startswith('@'):
        return [line.strip() for line in open(value[1:]) if line.strip()]
    return [p for p in value.split(',') if p]

def replay_counts(text):
    """Keep module evidence separate even when two overlays use the same address."""
    functions, groups = {}, {}
    for line in text.splitlines():
        if not line.startswith('JOJO_REPLAY fn='): continue
        fields = dict(re.findall(r'(\w+)=([^\s]+)', line))
        addr = fields.pop('fn')[2:]
        group = fields.pop('group', None)
        targets = [functions.setdefault(addr, {})]
        if group: targets.append(groups.setdefault(group, {}).setdefault(addr, {}))
        for target in targets:
            for key, value in fields.items():
                if key == 'blocked':
                    if int(value): target['blocking'] = 'isolated copy hung or crashed on %s state(s)' % value
                elif key == 'max_stack_depth': target[key] = max(target.get(key, 0), int(value))
                else: target[key] = target.get(key, 0) + int(value)
    return functions, groups

def replay(a):
    rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
    identity = binary_identity()
    json.dump(identity, open(os.path.join(rd, 'replay_binary.json'), 'w'), indent=1)
    if a.coverage: json.dump(identity, open(os.path.join(rd, 'coverage_binary.json'), 'w'), indent=1)
    captures = capture_paths(a.capture)
    prog = os.path.join(rd, 'progress.txt')
    skip, start, fns, groups, done_line = [], 0, {}, {}, ''
    for attempt in range(40):
        env = {'JOJO_REPLAY': ','.join(os.path.abspath(x) for x in captures), 'JOJO_REPLAY_FRAME': str(a.frame), 'JOJO_REPLAY_START': str(start),
               'JOJO_REPLAY_PROGRESS': prog, 'JOJO_DIFF_DIR': rd, 'JOJO_DIFF_CONTROL': a.control}
        if a.game: env['JOJO_GAME'] = a.game
        if skip: env['JOJO_REPLAY_SKIP'] = ','.join(skip)
        if a.only: env['JOJO_REPLAY_ONLY'] = a.only
        if getattr(a, 'stop_blocked', False): env['JOJO_REPLAY_STOP_BLOCKED'] = '1'
        if os.environ.get('JOJO_DIFF_NEG_SPAD'): env['JOJO_DIFF_NEG_SPAD'] = os.environ['JOJO_DIFF_NEG_SPAD']   # negspad control offset
        if getattr(a, 'plant', ''): env['JOJO_REPLAY_POKE'] = a.plant   # planted-condition replay (hybrid/jojo_replay.c jr_load)
        if a.coverage: env['JOJO_COV_FILE'] = os.path.join(rd, 'cov-%4m.profraw'); env['LLVM_PROFILE_FILE'] = os.path.join(rd, 'parent-%p.profraw')
        if os.path.exists(prog): os.remove(prog)
        name = 'replay%02d' % attempt
        log, rc = boot_game(rd, name, env, a.port, until_frame=None, wait_exit=a.timeout)
        text = open(log, errors='replace').read()
        blocked = {k: v['blocking'] for k, v in fns.items() if 'blocking' in v}
        fns, groups = replay_counts(text)
        for addr, why in blocked.items(): fns.setdefault(addr, {})['blocking'] = why
        m = re.search(r'JOJO_REPLAY done .*', text)
        if m:
            done_line = m.group(0); break
        if not os.path.exists(prog):
            print('replay did not start or died before the first compare (see %s)' % log); break
        idx, addr = open(prog).read().split()
        hang = re.search(r'JOJO_DIFF HANG fn=0x([0-9A-F]{8})', text)
        why = 'hang' if hang else 'abort/exit rc=%s' % rc
        print('%s at record %s fn %s (%s): skipped, restart' % (why, idx, addr, name))
        skip.append(addr)   # restart from the first record (replay is cheap), so every other function keeps all its states
        fns.setdefault(addr, {})['blocking'] = why
    if binary_identity()['sha256'] != identity['sha256']:
        sys.exit('binary changed during replay; evidence cannot be used')
    json.dump({'capture': ','.join(os.path.abspath(p) for p in captures), 'captures': [os.path.abspath(p) for p in captures],
               'control': a.control, 'skip': skip, 'done': done_line, 'functions': fns, 'groups': groups, 'binary': identity},
              open(os.path.join(rd, 'replay_summary.json'), 'w'), indent=1)
    cmp_ = [k for k, f in fns.items() if f.get('compared')]
    bad = sorted(k for k, f in fns.items() if f.get('mismatches'))
    blk = sorted(k for k, f in fns.items() if f.get('blocking'))
    print('run %s (control %s): functions compared %d, clean %d, mismatching %d, blocking %d' % (
        os.path.basename(rd), a.control, len(cmp_), sum(1 for k in cmp_ if not fns[k].get('mismatches') and not fns[k].get('blocking')), len(bad), len(blk)))
    print('  totals:', done_line or '(no done line; partial)')
    if bad: print('  mismatching:', ' '.join(bad))
    if blk: print('  blocking:', ' '.join(blk))

def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest='cmd', required=True)
    c = sub.add_parser('capture'); c.add_argument('--route', choices=['boot', 'save', 'script'], required=True)
    c.add_argument('--script', default='', help='--route script: a route JSON (monkey_route.py output)')
    c.add_argument('--poke', nargs='*', default=[], help='ADDR=BYTE (hex) RAM writes repeated during a --route script capture (e.g. P1 CPU flag 800CDF4D=01)')
    c.add_argument('--poke-from', type=int, default=4500); c.add_argument('--poke-every', type=int, default=30)
    c.add_argument('--skip-covered', nargs='*', default=[], help='earlier capture run dirs: functions with >= k states there are not captured again')
    c.add_argument('--port', type=int, default=4700); c.add_argument('--k', type=int, default=12); c.add_argument('--gap', type=int, default=120)
    c.add_argument('--from-frame', type=int, default=0, help='no states before this frame (fight-time states: the boot route reaches the fight at 4469)')
    c.add_argument('--only', default='', help='capture only these functions: comma list or @file; non-live captures arm their wrapper filters while still running MIPS')
    c.add_argument('--live', action='store_true', help='capture actual native gameplay entry states, then continue native execution')
    c.add_argument('--extra', default='', help='--live: additional native addresses, comma list or @file')
    c.add_argument('--coverage', action='store_true', help='capture with the coverage binary')
    c.add_argument('--max-mb', type=int, default=1500, help='maximum capture size in MB')
    c.add_argument('--env', nargs='*', default=[], help='KEY=VALUE added to the capture environment (JOJO_ROUTE_P2=<file> for VS routes)')
    c.add_argument('--game', default='', help='--live: JOJO_GAME groups instead of the Phase 2 fight set')
    c.add_argument('--bin', default='', help='capture with this binary instead of build-p2')
    r = sub.add_parser('replay'); r.add_argument('--capture', required=True, help='capture path(s), comma list or @file with one path per line'); r.add_argument('--control', default='native')
    r.add_argument('--only', default=''); r.add_argument('--port', type=int, default=4700); r.add_argument('--frame', type=int, default=4600)
    r.add_argument('--game', default='', help='JOJO_GAME modes for this replay, e.g. threads to enable fiber-aware BIOS thread calls')
    r.add_argument('--timeout', type=int, default=3600, help='seconds to wait for one replay process')
    r.add_argument('--coverage', action='store_true', help='use the coverage build (build-cov) and write <run>/cov-*.profraw (coverage.py)')
    r.add_argument('--bin', default='', help='replay with this binary instead of build-p2 (e.g. ../JoJoPS1/build-fix/JoJoPS1)')
    r.add_argument('--plant', default='', help='ADDR=BYTE,... (hex) RAM bytes set in every replayed state (JOJO_REPLAY_POKE)')
    r.add_argument('--stop-blocked', action='store_true', help='after one blocking state, record subsequent states as unattempted')
    a = ap.parse_args()
    if getattr(a, 'coverage', False):
        global BIN; BIN = os.path.join(HERE, '..', 'JoJoPS1', 'build-cov', 'JoJoPS1')
    if getattr(a, 'bin', ''):
        globals()['BIN'] = os.path.abspath(a.bin)
    capture(a) if a.cmd == 'capture' else replay(a)

if __name__ == '__main__':
    main()
