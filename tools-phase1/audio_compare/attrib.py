"""Device-counter attribution by phase: one enhanced run (no turbo) that pauses at checkpoints, reads the jojo counts
and, at selected checkpoints, the CD register ring (cdrom_trace_dump, with the PC of each access).
    python3 -I attrib.py --port 4420 [--env JOJO_PAD=1 JOJO_CD=1 JOJO_AUDIO=1]
"""
import argparse, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); TR = os.path.dirname(HERE); sys.path.insert(0, HERE); sys.path.insert(0, TR)
import runlib, routes
from compare_mix import BIN, load_events
ap = argparse.ArgumentParser(); ap.add_argument('--port', type=int, default=4420)
ap.add_argument('--env', nargs='*', default=['JOJO_PAD=1', 'JOJO_CD=1', 'JOJO_AUDIO=1'])
ap.add_argument('--checkpoints', nargs='*', type=int, default=[100, 300, 344, 346, 400, 1000, 2000, 5000, 10000])
ap.add_argument('--ring-at', nargs='*', type=int, default=[346, 400, 1000, 5000, 10000])
ap.add_argument('--no-route', action='store_true', help='skip the input route (use for checkpoints before the route start, since the route install advances the game to about frame 430)')
ap.add_argument('--route-first', type=int, default=600)
a = ap.parse_args()
env = {}
for kv in a.env:
    k, v = kv.split('=', 1); env[k] = v
rd = runlib.new_run_dir('phase1-attrib')
g = runlib.Game(rd, 'enh', env=env, port=a.port, binary=BIN)
g.start()
out = {'checkpoints': [], 'rings': {}}
try:
    if not a.no_route: routes.install(g, load_events(), first_frame=a.route_first)
    for t in a.checkpoints:
        g.wait_frame(t)
        g.call('pause')
        f = g.frame()
        c = g.call('jojo', op='counts').get('result')
        out['checkpoints'].append({'want': t, 'frame': f, 'devices': c['devices'] if c else None})
        if t in a.ring_at:
            out['rings'][t] = g.call('cdrom_trace_dump', count=8192)
        g.call('continue')
        print('checkpoint', t, 'frame', f, out['checkpoints'][-1]['devices'], flush=True)
finally:
    g.stop()
json.dump(out, open(os.path.join(rd, 'attrib.json'), 'w'))
print('run dir', rd, 'processes left', [p for p in runlib.none_left() if 'build-audio' in p])
