import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '../..'))   # repo root
"""Samples the GetlocP result block (job copy at 0x80079228, 8 bytes) and the position dword 0x8007921C at the frames of the
reference samples in runs/phase1-getlocp-002/ref_getlocp2.json, for the enhanced build, and compares."""
import json, sys, time
sys.path.insert(0, _REPO + '/tools-phase1')
import runlib
BIN = _REPO + '/JoJoPS1/build-gpu/JoJoPS1'
ref = json.load(open(_REPO + '/runs/phase1-getlocp-002/ref_getlocp2.json'))
rd = runlib.new_run_dir(); print('run', rd)
g = runlib.Game(rd, 'enh', env={'JOJO_PHASE1': sys.argv[1] if len(sys.argv) > 1 else 'all'}, port=4670, binary=BIN)
g.start(); out = []
try:
    for r in ref:
        g.wait_frame(r['want'], timeout=900, poll=0.002)
        f = g.frame(); blk = g.dbg.ram(0x80079228, 8).hex(); dw = g.dbg.ram(0x8007921C, 4).hex()
        out.append({'want': r['want'], 'frame': f, 'block': blk, 'dw_8007921C': dw})
finally:
    g.stop()
json.dump(out, open(rd + '/enh_getlocp.json', 'w'), indent=1)
stopped_eq = stopped = playing = within3 = 0
for r, e in zip(ref, out):
    if r['block'][:2] != '01':
        stopped += 1; stopped_eq += (r['block'] == e['block'])
        if r['block'] != e['block']: print('stopped differ', r['frame'], r['block'], e['frame'], e['block'])
    else:
        rv = int.from_bytes(bytes.fromhex(r['dw_8007921C']), 'little', signed=True); ev = int.from_bytes(bytes.fromhex(e['dw_8007921C']), 'little', signed=True)
        # predict to the same frame at 2.5 sectors per frame (sampling frames differ by a few)
        d = (ev - rv) - 2.5 * (e['frame'] - r['frame'])
        playing += 1; within3 += abs(d) <= 3
print('stopped samples equal', stopped_eq, 'of', stopped, '| playing within 3 sectors', within3, 'of', playing)
