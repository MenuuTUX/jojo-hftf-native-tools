import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '../..'))   # repo root
"""[copy with JOJO_ROUTE_P2] Run a route natives-off and report which PL modules sit in slot A (0x800DF000) and slot B (0x800F4800) at given frames.
    python3 -I which_mods_p2.py ROUTE.json PORT P2FILE|- FRAME [FRAME ...]"""
import json, os, sys, glob
ROOT = _REPO + ''
sys.path.insert(0, ROOT + '/tools-phase1')
import runlib, routes
route, port, p2 = sys.argv[1], int(sys.argv[2]), sys.argv[3]
frames = [int(x) for x in sys.argv[4:]]
env = {} if p2 == '-' else {'JOJO_ROUTE_P2': os.path.abspath(p2)}
ev = [(f, tuple(b), d) for f, b, d in json.load(open(route))]
sys.path.insert(0, ROOT + '/tools-phase0')
import iface
allm = {}
for p in glob.glob(ROOT + '/extracted/M/*.BIN'):
    n = os.path.basename(p)[:-4]
    try: b = iface.base_for('M/' + os.path.basename(p))
    except Exception: b = None
    if b: allm[n] = (b, open(p, 'rb').read(512))
mods = {os.path.basename(p)[:-4]: open(p, 'rb').read(4096) for p in glob.glob(ROOT + '/extracted/M/PL??.BIN') + glob.glob(ROOT + '/extracted/M/PL??X.BIN')}
rd = runlib.new_run_dir('phase3')
g = runlib.Game(rd, 'w', env=env, port=port, binary=ROOT + '/JoJoPS1/build-w1/JoJoPS1'); g.start()
try:
    routes.install(g, ev)
    for f in frames:
        g.wait_frame(f)
        a = g.dbg.ram(0x800DF000, 4096); b = g.dbg.ram(0x800F4800, 4096)
        res = [n for n, (b, d) in sorted(allm.items()) if g.dbg.ram(b, 512) == d]
        print(f, 'resident', res, flush=True)
        print(f, 'slotA', [n for n, d in mods.items() if d == a], 'slotB', [n for n, d in mods.items() if d == b], flush=True)
finally:
    g.stop()
print(rd)
