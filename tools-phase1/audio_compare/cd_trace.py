"""Contract trace of the CD (libds) path: calls of the 20 jojocd entries (JOJO_TRACE, one line per call with args and
return value) plus the entries of the Capcom loader callbacks (fntrace), for one side of a comparison.

    python3 -I cd_trace.py ref --frames 2500 --port 4420            # REFERENCE: no piece variable, JOJO_TRACE only
    python3 -I cd_trace.py enh --frames 2500 --port 4420 --env JOJO_PAD=1 JOJO_CD=1
"""
import argparse, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); TR = os.path.dirname(HERE); sys.path.insert(0, TR)
import runlib, routes
BIN = os.path.abspath(os.path.join(TR, '..', 'JoJoPS1', 'build-audio', 'JoJoPS1'))
CALLBACKS = ['0x8001824C', '0x800181D8', '0x800182D4', '0x80017CC8']
ap = argparse.ArgumentParser()
ap.add_argument('side', choices=['ref', 'enh'])
ap.add_argument('--frames', type=int, default=2500)
ap.add_argument('--port', type=int, default=4420)
ap.add_argument('--env', nargs='*', default=[])
ap.add_argument('--run-dir')
ap.add_argument('--route-first', type=int, default=440, help='input route start frame (must be the same on both sides; the install must finish before it)')
a = ap.parse_args()
events = [(f, tuple(n), d) for f, n, d in json.load(open(os.path.join(TR, 'scripts', 'boot_fight_a.json')))]
rd = a.run_dir or runlib.new_run_dir('phase1-cdtrace')
os.makedirs(os.path.join(rd, a.side), exist_ok=True)
env = {'JOJO_TRACE': os.path.join(rd, a.side, 'calls.trace')}
for kv in a.env:
    k, v = kv.split('=', 1); env[k] = v
g = runlib.Game(rd, a.side, env=env, port=a.port, binary=BIN)
g.start()
try:
    g.call('pause')
    for cb in CALLBACKS:
        g.call('fntrace_arm', target=cb)
    routes.install(g, events, first_frame=a.route_first)   # steps before the first event are neutral
    g.call('turbo', enabled=1)
    g.wait_frame(a.frames)
    dump = g.call('fntrace_dump', count=4096)
    json.dump(dump, open(os.path.join(rd, a.side, 'callbacks.json'), 'w'))
    print('fntrace total', dump.get('total'), 'emitted', dump.get('emitted'))
finally:
    g.stop()
print('run dir', rd, 'processes left', [p for p in runlib.none_left() if 'build-audio' in p])
