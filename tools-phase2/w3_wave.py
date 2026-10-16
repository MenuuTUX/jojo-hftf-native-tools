#!/usr/bin/env python3
"""W3 wave driver: for each route job, generate (w3_route.py), check live (w3_check_route.py), capture natives off and replay.

    python3 -I w3_wave.py --plan ../runs/phase3-w3/wave/plan.json [--jobs 3] [--only NAME,...]
    python3 -I w3_wave.py --make-plan ../runs/phase3-w3/wave/plan.json

Plan: a list of {name, mode, p1, p2, stage, seed, end}. --make-plan writes the default W3 plan: a ring of the 22 selectable
characters (P1 = character i, P2 = character i+7, so every character plays once in each slot) over the explicit VS stages, six more VS
routes for the remaining stages, and two training routes. A stage the pair cannot select (special stage table for 0B/0E/11) moves on
to the next explicit stage.

Per job, results go to <plan dir>/<name>.result.json: check (bytes and modules), capture run and summary line, replay run and summary
line. A job whose check fails is not captured. Up to --jobs jobs at once, game launches at least 25 s apart, ports from 5600 + 20*slot.
Nothing is banked here: bank with bank_replay.py --group per module after reading the results."""
import argparse, json, os, re, subprocess, sys, threading, time
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..'))
sys.path.insert(0, HERE)
GATE = threading.Lock(); LAST = [0.0]; GAP = [5.0]; MIN_FREE_GB = 2.5
STAGES = [0, 1, 2, 3, 4, 5, 6, 8, 10, 11, 12, 13, 14, 15, 16, 23, 24, 25, 26, 27, 28, 29, 30, 33, 34, 35, 36, 37]


def make_plan(path):
    import select_route
    chars = json.load(open(os.path.join(ROOT, 'runs/phase3-continuation/selection_tables.json')))['characters']['unlocked_selectable_hex']
    jobs, used = [], set()

    def stage_for(p1, p2, want):
        for k in range(len(STAGES)):
            s = STAGES[(STAGES.index(want) + k) % len(STAGES)]
            try:
                select_route.generate('vs', int(p1, 16), int(p2, 16), s); return s
            except ValueError:
                continue
        raise ValueError('no stage for %s/%s' % (p1, p2))
    n = len(chars)
    for i in range(n):
        p1, p2 = chars[i], chars[(i + 7) % n]
        s = stage_for(p1, p2, STAGES[i % len(STAGES)]); used.add(s)
        jobs.append(dict(name='vs_%s_%s_s%d' % (p1, p2, s), mode='vs', p1=p1, p2=p2, stage=s, seed=i + 1, end=16000))
    k = 0
    for s in STAGES:
        if s in used: continue
        for t in range(n * n):
            p1, p2 = chars[(3 * k + t) % n], chars[(3 * k + 11 + 5 * t) % n]
            if p1 == p2: continue
            try:
                select_route.generate('vs', int(p1, 16), int(p2, 16), s)
            except ValueError:
                continue
            jobs.append(dict(name='vs_%s_%s_s%d' % (p1, p2, s), mode='vs', p1=p1, p2=p2, stage=s, seed=100 + k, end=16000)); k += 1
            break
    for i, (p1, s) in enumerate([('03', 12), ('11', 10)]):
        try:
            select_route.generate('training', int(p1, 16), 0x0B, s)
        except ValueError:
            continue
        jobs.append(dict(name='tr_%s_0B_s%d' % (p1, s), mode='training', p1=p1, p2='0B', stage=s, seed=200 + i, end=14000))
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    json.dump(jobs, open(path, 'w'), indent=1)
    print('%d jobs -> %s' % (len(jobs), path))


def free_gb():
    st = os.statvfs(ROOT); return st.f_bavail * st.f_frsize / 1e9


def gated(cmd, log, cwd=HERE, need_disk=False):
    # runlib.Game serializes launches of one binary itself (lock file until the debug server answers); GAP only spaces them out.
    # A capture holds up to ~0.9 GB until its replay deletes it, so captures wait for MIN_FREE_GB.
    while need_disk and free_gb() < MIN_FREE_GB:
        time.sleep(15)
    with GATE:
        w = LAST[0] + GAP[0] - time.time()
        if w > 0: time.sleep(w)
        LAST[0] = time.time()
    with open(log, 'w') as f:
        return subprocess.run(cmd, cwd=cwd, stdout=f, stderr=subprocess.STDOUT).returncode


BINARG = []
CHECK = [True]
K = [12]
PORT_BASE = [5600]
COV = [False]
ONLY = ['']
SUFFIX = ['']


def job(j, slot, d):
    port = PORT_BASE[0] + 20 * slot   # each concurrently running driver needs its own --port-base
    out = os.path.join(d, 'routes', j['name']); os.makedirs(os.path.dirname(out), exist_ok=True)
    res = dict(job=j)
    rp = os.path.join(d, j['name'] + SUFFIX[0] + '.result.json')
    subprocess.run([sys.executable, '-I', 'w3_route.py', '--mode', j['mode'], '--p1', j['p1'], '--p2', j['p2'], '--stage', str(j['stage']),
                    '--seed', str(j['seed']), '--end', str(j['end']), '--out', out] + (['--cpu'] if j.get('cpu') else []) + (['--force-p1', j['force_p1']] if j.get('force_p1') else []) + (['--force-p2', j['force_p2']] if j.get('force_p2') else []), cwd=HERE, check=True, capture_output=True)
    meta = json.load(open(out + '.meta.json'))
    if CHECK[0]:
        rc = gated([sys.executable, '-I', 'w3_check_route.py', out, '--port', str(port)], out + '.check.log')
        res['check'] = json.load(open(out + '.check.json')) if os.path.exists(out + '.check.json') else None
        if rc != 0:
            res['status'] = 'check_failed'; json.dump(res, open(rp, 'w'), indent=1); return res
    env = ['%s=%s' % kv for kv in meta.get('environment', {}).items()]
    cmd = [sys.executable, '-I', 'replay.py', 'capture', '--route', 'script', '--script', out + '.json', '--k', str(K[0]), '--port', str(port + 2)] + (['--coverage'] if COV[0] else BINARG)
    if env: cmd += ['--env'] + env
    if ONLY[0]: cmd += ['--only', ONLY[0]]
    gated(cmd, out + '.capture.log', need_disk=True)
    txt = open(out + '.capture.log').read()
    m = re.search(r'run (phase2-\d+): (.*)', txt)
    if not m or 'JOJO_CAPTURE summary' not in txt:
        res['status'] = 'capture_failed'; res['capture_tail'] = txt[-400:]; json.dump(res, open(rp, 'w'), indent=1); return res
    res['capture_run'], res['capture_summary'] = m.group(1), m.group(2)
    gated([sys.executable, '-I', 'replay.py', 'replay', '--capture', os.path.join(ROOT, 'runs', m.group(1), 'capture.jrs'),
           '--control', 'native', '--stop-blocked', '--port', str(port + 4)] + (['--coverage'] if COV[0] else BINARG), out + '.replay.log')
    txt = open(out + '.replay.log').read()
    m2 = re.search(r'run (phase2-\d+) \(control native\): (.*)', txt)
    res['replay_run'] = m2.group(1) if m2 else None
    res['replay_lines'] = [l for l in txt.splitlines() if l.strip()][-4:]
    res['status'] = 'done' if m2 else 'replay_failed'
    if m2:   # selection check from the replay's module tags: both expected character groups must have replayed states
        groups = json.load(open(os.path.join(ROOT, 'runs', m2.group(1), 'replay_summary.json'))).get('groups', {})
        want = [x.lower() for x in meta.get('expected_character_modules', [])]
        res['expected_groups'] = want; res['groups_seen'] = sorted(groups)
        if not ONLY[0] and not all(w in groups for w in want): res['status'] = 'wrong_chars'   # a targeted capture records only its functions
    if m2 and COV[0]:   # live play with every banked native on, same route, coverage build (w3_live.py)
        gated([sys.executable, '-I', 'w3_live.py', out, '--port', str(port + 6)], out + '.live.log')
        lt = open(out + '.live.log').read()
        m3 = re.search(r'live (phase2-\d+) profiles=(\d+)', lt)
        res['live_run'] = m3.group(1) if m3 else None
        if not m3: res['status'] = 'live_failed'; res['live_tail'] = lt[-400:]
    cap = os.path.join(ROOT, 'runs', m.group(1), 'capture.jrs')
    if m2 and os.path.exists(cap):   # ~0.9 GB each: the replay summary is the evidence; rerun the job to recreate the capture
        res['capture_bytes'] = os.path.getsize(cap); os.remove(cap); res['capture_deleted'] = True
    json.dump(res, open(rp, 'w'), indent=1)
    return res


def main(argv=None):
    ap = argparse.ArgumentParser(); ap.add_argument('--plan'); ap.add_argument('--make-plan'); ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--only', default=''); ap.add_argument('--bin', default='', help='binary for capture and replay (default build-p2)')
    ap.add_argument('--gap', type=float, default=5.0, help='seconds between game launches')
    ap.add_argument('--only-fns', default='', help='capture only these functions (comma list or @file): targeted fix verification')
    ap.add_argument('--suffix', default='', help='result file suffix, e.g. .fix1 (keeps earlier results)')
    ap.add_argument('--cov', action='store_true', help='coverage mode: capture and replay on build-cov with --coverage, then live play (w3_live.py)')
    ap.add_argument('--port-base', type=int, default=5600, help='first debug port; give every concurrently running driver its own range')
    ap.add_argument('--k', type=int, default=12, help='states per function per capture')
    ap.add_argument('--no-check', action='store_true', help='skip the live route check; verify the selection from the replay module tags')
    a = ap.parse_args(argv)
    if a.make_plan: return make_plan(a.make_plan)
    d = os.path.dirname(os.path.abspath(a.plan))
    if a.bin: BINARG[:] = ['--bin', os.path.abspath(a.bin)]
    GAP[0] = a.gap
    CHECK[0] = not a.no_check
    K[0] = a.k
    PORT_BASE[0] = a.port_base
    COV[0] = a.cov
    ONLY[0] = a.only_fns; SUFFIX[0] = a.suffix
    jobs = json.load(open(a.plan))
    if a.only: jobs = [j for j in jobs if j['name'] in a.only.split(',')]
    jobs = [j for j in jobs if not (os.path.exists(os.path.join(d, j['name'] + a.suffix + '.result.json')) and
                                    json.load(open(os.path.join(d, j['name'] + a.suffix + '.result.json'))).get('status') == 'done')]
    slots = list(range(a.jobs)); lock = threading.Lock()

    def run(j):
        with lock: s = slots.pop()
        try:
            r = job(j, s, d)
        except Exception as e:
            r = dict(job=j, status='error', error=repr(e)); json.dump(r, open(os.path.join(d, j['name'] + SUFFIX[0] + '.result.json'), 'w'), indent=1)
        finally:
            with lock: slots.append(s)
        print('%s %s %s' % (time.strftime('%H:%M:%S'), j['name'], r.get('status')), flush=True)
        return r
    with ThreadPoolExecutor(max_workers=a.jobs) as ex:
        list(ex.map(run, jobs))


if __name__ == '__main__':
    main()
