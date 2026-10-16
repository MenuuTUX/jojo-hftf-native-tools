import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '../..'))   # repo root
"""10,000-frame all-pieces run against the stored reference state log; prints fight start and distinct fight-object states."""
import sys, subprocess, glob, os
T = _REPO + '/tools-phase1'
sys.path.insert(0, T)
import statelog
REF = T + '/../runs/phase1-175/ref/state.jsl.gz'
BIN = _REPO + '/JoJoPS1/build-gpu/JoJoPS1'
pieces = sys.argv[1] if len(sys.argv) > 1 else 'all'
port = int(sys.argv[2]) if len(sys.argv) > 2 else 4560
def distinct(path):
    regs, x = statelog.read(path)
    out = 0; last = None; first = None
    for f in sorted(x):
        s = x[f][0][0]
        if not any(s): continue
        if first is None: first = f
        if s != last: out += 1; last = s
    return first, out
before = set(glob.glob(T + '/../runs/phase1-*'))
p = subprocess.run([sys.executable, '-I', 'compare_runs.py', '--frames', '10000', '--port', str(port), '--ref-log', REF,
                    '--enh-binary', BIN, '--enh', 'JOJO_PHASE1=' + pieces, 'JOJO_CYCLE_TABLE=' + T + '/../runs/tables/pad_cycles_c.bin'],
                   cwd=T, capture_output=True, text=True)
rd = sorted(set(glob.glob(T + '/../runs/phase1-*')) - before)[-1]
print('ref', distinct(REF))
print(pieces, os.path.basename(rd), distinct(rd + '/enh/state.jsl.gz'))
print(p.stdout[-600:], p.stderr[-400:])
