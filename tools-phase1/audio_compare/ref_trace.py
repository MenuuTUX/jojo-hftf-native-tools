"""Reference run with the bound-function call trace (JOJO_TRACE): one line per call of the 22 bound libsnd/libspu entries
(frame, addr, a0..a3, v0). The reference side only gets JOJO_TRACE here (a measurement variable, no piece variable).

    python3 -I ref_trace.py --frames 10000 --port 4420
"""
import argparse, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); TR = os.path.dirname(HERE); sys.path.insert(0, TR)
import runlib, routes
BIN = os.path.abspath(os.path.join(TR, '..', 'JoJoPS1', 'build-audio', 'JoJoPS1'))
ap = argparse.ArgumentParser(); ap.add_argument('--frames', type=int, default=10000); ap.add_argument('--port', type=int, default=4420)
a = ap.parse_args()
events = [(f, tuple(n), d) for f, n, d in json.load(open(os.path.join(TR, 'scripts', 'boot_fight_a.json')))]
rd = runlib.new_run_dir('phase1-reftrace')
g = runlib.Game(rd, 'ref', env={'JOJO_TRACE': os.path.join(rd, 'ref', 'calls.trace')}, port=a.port, binary=BIN)
g.start()
try:
    routes.install(g, events)
    g.call('turbo', enabled=1)
    g.wait_frame(a.frames)
finally:
    g.stop()
print('run dir', rd, 'processes left', runlib.none_left())
