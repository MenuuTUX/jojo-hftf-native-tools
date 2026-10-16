#!/usr/bin/env python3
"""Live coverage play of one W3 route: the coverage build with every banked native on (Phase 2 groups plus every W3 group with a
bank file), the route's port files and fixtures, LLVM_PROFILE_FILE in a new run directory. coverage.py --live compares the profile
with the clean-replay profiles: a function's live paths are covered when every region and branch side it executed live was also
covered on a state that compared clean.

    python3 -I w3_live.py ROUTE_PREFIX --port 5700       (prints "live RUN profiles=N")"""
import argparse, glob, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.abspath(os.path.join(HERE, '..'))
sys.path.insert(0, os.path.join(ROOT, 'tools-phase1')); sys.path.insert(0, HERE)
import runlib, replay

PHASE2 = 'anim,sched,hit,acmain,pl00,pl02x,gamess,ss_vs,text,threads'


def groups():
    w3 = sorted(os.path.basename(p)[4:-10] for p in glob.glob(os.path.join(ROOT, 'game', 'gen_*.bank.json')))
    return PHASE2 + ',' + ','.join(w3)


def main(argv=None):
    ap = argparse.ArgumentParser(); ap.add_argument('route'); ap.add_argument('--port', type=int, default=5700)
    a = ap.parse_args(argv)
    meta = json.load(open(a.route + '.meta.json'))
    replay.BIN = os.path.join(ROOT, 'JoJoPS1', 'build-cov', 'JoJoPS1')
    rd = os.path.abspath(runlib.new_run_dir('phase2')); os.makedirs(rd, exist_ok=True)
    identity = replay.binary_identity(); identity.update(route=os.path.abspath(a.route), complete=False)
    json.dump(identity, open(os.path.join(rd, 'coverage_binary.json'), 'w'), indent=1)
    env = dict(meta.get('environment', {}))
    env.update(JOJO_PHASE1='all', JOJO_CYCLE_TABLE=os.path.join(ROOT, 'runs', 'tables', 'pad_cycles_c.bin'), JOJO_GAME=groups(),
               LLVM_PROFILE_FILE=os.path.join(rd, 'live-%p.profraw'))
    end = meta['end'] + 40
    replay.boot_game(rd, 'live', env, a.port, until_frame=end, script=os.path.abspath(a.route + '.json'), strict=True)
    if replay.binary_identity()['sha256'] != identity['sha256']:
        raise RuntimeError('coverage binary changed during live play')
    identity['complete'] = True
    json.dump(identity, open(os.path.join(rd, 'coverage_binary.json'), 'w'), indent=1)
    print('live %s profiles=%d' % (os.path.basename(rd), len(glob.glob(os.path.join(rd, '*.profraw')))))


if __name__ == '__main__':
    main()
