"""usage: python3 -I cycle_table.py <ref state log> <enh state log (made with the piece on and no cycle charge)> <out file>
Writes a u32 table indexed by frame: how many vblank-interrupt guest cycles the REFERENCE spent in that frame beyond the ENHANCED run
(the library work that the native piece does not execute). Use it as JOJO_CYCLE_TABLE=<out file> to charge those cycles at the frame hook,
which keeps device events (CD sectors, DMA) at the same guest time relative to the frame boundaries. A validation aid, not a product feature."""
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import statelog
_, a = statelog.read(sys.argv[1]); _, b = statelog.read(sys.argv[2])
n = min(max(a), max(b)) + 1; out = [0] * n; neg = 0
for g in range(1, n):
    if g in a and g - 1 in a and g in b and g - 1 in b:
        d = (a[g][2][0] - a[g - 1][2][0]) - (b[g][2][0] - b[g - 1][2][0])
        if d < 0: neg += 1; d = 0
        out[g] = d
open(sys.argv[3], 'wb').write(struct.pack('<%dI' % n, *out))
nz = [x for x in out if x]
print('frames', n, 'nonzero', len(nz), 'mean', sum(nz) / max(1, len(nz)), 'min', min(nz or [0]), 'max', max(nz or [0]), 'negative deltas clamped', neg)
