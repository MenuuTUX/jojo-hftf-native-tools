"""Reference run that dumps the runtime CD controller's sector history (cdrom_trace_dump): every sector the emulated drive
delivered, with LBA, frame, Setmode-derived flags and the XA fields. Reference side only (no JOJO variable).
    python3 -I ref_cdsectors.py --frames 700 --port 4420
"""
import argparse, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); TR = os.path.dirname(HERE); sys.path.insert(0, TR)
sys.path.insert(0, HERE)
import runlib, routes
from compare_mix import BIN, load_events
ap = argparse.ArgumentParser(); ap.add_argument('--frames', type=int, default=700); ap.add_argument('--port', type=int, default=4420)
a = ap.parse_args()
rd = runlib.new_run_dir('phase1-refcd')
g = runlib.Game(rd, 'ref', env={}, port=a.port, binary=BIN)
g.start()
try:
    routes.install(g, load_events(), first_frame=440)
    g.call('turbo', enabled=1)
    g.wait_frame(a.frames)
    dump = g.call('cdrom_trace_dump', count=4096)
    json.dump(dump, open(os.path.join(rd, 'ref', 'cdrom_sectors.json'), 'w'))
    print('emitted', dump.get('emitted'))
finally:
    g.stop()
print('run dir', rd, 'processes left', [p for p in runlib.none_left() if 'build-audio' in p])
