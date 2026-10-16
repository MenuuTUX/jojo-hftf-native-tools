import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '..'))   # repo root
"""COPY of fight_check_p2.py that takes the binary from JOJO_CHECK_BIN (default build-p2). fight_check.py (tools-phase1/checks) against the Phase 2 binary build-p2. Usage: fight_check_p2.py <JOJO_GAME value or ''> <port>
Writes a phase2-NNN run (compare_runs.py) and prints fight start and distinct fight-object states for the reference log and this run."""
import sys, subprocess, glob, os
T = _REPO + '/tools-phase1'
sys.path.insert(0, T)
import statelog
REF = T + '/../runs/phase1-175/ref/state.jsl.gz'
BIN = os.environ.get('JOJO_CHECK_BIN') or _REPO + '/JoJoPS1/build-p2/JoJoPS1'  # JOJO_CHECK_BIN: another build, e.g. build-w1
game = sys.argv[1] if len(sys.argv) > 1 else ''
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
sys.path.insert(0, T)
import runlib
rd = os.path.abspath(runlib.new_run_dir('phase2'))
enh = ['JOJO_PHASE1=all', 'JOJO_CYCLE_TABLE=' + T + '/../runs/tables/pad_cycles_c.bin']
if game: enh.append('JOJO_GAME=' + game)
enh += sys.argv[3:]   # extra KEY=VALUE settings for the enhanced run
p = subprocess.run([sys.executable, '-I', 'compare_runs.py', '--frames', os.environ.get('JOJO_E2E_FRAMES', '10000'), '--port', str(port), '--ref-log', REF,
                    '--enh-binary', BIN, '--run-dir', rd, '--enh'] + enh, cwd=T, capture_output=True, text=True)
print('ref', distinct(REF))
print('game=%r' % game, os.path.basename(rd), distinct(rd + '/enh/state.jsl.gz'))
print(p.stdout[-600:], p.stderr[-400:])
