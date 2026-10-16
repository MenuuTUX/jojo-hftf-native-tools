"""Measures the 1v1 fight slice: the static closure from the fight roots through direct calls (decompiled sub_ references) and
code-pointer tables (off_/dword_/jpt_ tables in the pseudocode, read from runs/phase0-001/ram_fight1.bin while consecutive words are
function starts). Sony library code (0x80035A30 and up in the exe) is Phase 1 and not followed. Writes game/slice.txt and prints the
status of every slice function: verified (bank), converted or hand-written but not verified, not converted.

    python3 -I slice.py"""
import json, os, re, struct, glob
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '..')
D = os.path.join(ROOT, 'ida', 'decomp', 'fight')
ROOTS = [0x800100C8, 0x8001000C, 0x800107A0, 0x80010A90, 0x80010BD4, 0x800A1820, 0x800A789C, 0x80029300, 0x800A3C00, 0x800A18CC]
ram = open(os.path.join(ROOT, 'runs', 'phase0-001', 'ram_fight1.bin'), 'rb').read()
w = lambda a: struct.unpack_from('<I', ram, a & 0x1FFFFF)[0]
seg, starts = {}, set()
for l in open(os.path.join(D, 'index.tsv')):
    c = l.split('\t')
    if c[0] == 'addr' or len(c) < 4: continue
    a = int(c[0], 16); seg[a] = c[1]; starts.add(a)
sony = lambda a: seg.get(a) == 'TEXT' and a >= 0x80035A30
def refs(a):
    try: src = open(os.path.join(D, seg[a], '%08x.c' % a)).read()
    except OSError: return set()
    out = {int(x, 16) for x in re.findall(r'\bsub_([0-9A-F]{8})\b', src)}
    out |= {int(x, 16) for x in re.findall(r'\b(?:loc|nullsub_\d+)_?([0-9A-F]{8})\b', src)}
    for t in re.findall(r'\b(?:off|dword|jpt|unk)_([0-9A-F]{8})\b', src):   # tables of code pointers
        p = int(t, 16)
        for i in range(256):
            v = w(p + 4 * i)
            if v in starts: out.add(v)
            elif i: break
    return {x for x in out if x in starts}
seen, st = set(), list(ROOTS)
for tbl in (0x800CB39C, 0x800CB684, 0x800E7E5C, 0x8005AA8C):   # known handler tables (state tables, PL00 child, scheduler)
    for i in range(64):
        v = w(tbl + 4 * i)
        if v in starts: st.append(v)
        elif i > 2: break
while st:
    a = st.pop()
    if a in seen or a not in starts: continue
    seen.add(a)
    if sony(a): continue
    st.extend(refs(a))
static_ = set(seen)
# The resident fight modules are slice code as a whole (their entry points are reached through runtime object pointers that a
# static walk cannot see), and so is every function a capture of a fight route reached.
# User decision 2026-10-14: the slice is the static closure plus every function a capture reached; functions of the resident modules
# that neither reaches are listed (game/slice_module_only.txt) as "not reached in 1v1", not counted.
module_all = {a for a, g in seg.items() if g in ('AC_MAIN', 'PL00', 'PL02X', 'GAMESS', 'SS_VS')}
for c in open(os.path.join(ROOT, 'game', 'captures.txt')).read().split():
    for k, v in json.load(open(os.path.join(ROOT, 'runs', c, 'capture_summary.json')))['states'].items():
        if v and int(k, 16) in starts: seen.add(int(k, 16))
notfn = {int(l.split()[0], 16) for l in open(os.path.join(ROOT, 'game', 'not_functions.txt')) if l.strip() and not l.startswith('#')}
slice_ = sorted(a for a in seen if not sony(a) and a not in notfn)
open(os.path.join(ROOT, 'game', 'slice.txt'), 'w').write(''.join('%08X\n' % a for a in slice_))
bank = json.load(open(os.path.join(ROOT, 'game', 'bank.json')))
hand = {'800268BC', '80026A04', '80026A60', '80026AFC', '80026804', '80029300', '800AA8E8', '800AAA9C', '800ABB0C'}
hand |= {'%08X' % x for x in range(0x80026BA0, 0x80027390) if '%08X' % x in {('%08X' % a) for a in starts}}
conv = set()
for p in glob.glob(os.path.join(ROOT, 'game', 'gen_*.spec.json')):
    conv |= {f['addr'] for f in json.load(open(p))}
reached = set()
for c in open(os.path.join(ROOT, 'game', 'captures.txt')).read().split():
    for k, v in json.load(open(os.path.join(ROOT, 'runs', c, 'capture_summary.json')))['states'].items():
        if v: reached.add(k)
S = ['%08X' % a for a in slice_]
ver = [a for a in S if a in bank or a in hand]
print('slice (static closure from the fight roots + every captured function): %d functions' % len(S))
for g in sorted({seg[int(a, 16)] for a in S}):
    sub = [a for a in S if seg[int(a, 16)] == g]
    print('  %-8s %4d  verified %4d  converted-not-verified %4d  not converted %4d  reached-by-capture %4d' % (
        g, len(sub), sum(a in ver for a in sub), sum(a in conv and a not in ver for a in sub), sum(a not in conv and a not in ver for a in sub),
        sum(a in reached for a in sub)))
print('verified %d of %d (%.0f%%)' % (len(ver), len(S), 100.0 * len(ver) / len(S)))
# Split of the unverified: in the static closure from the fight roots (or reached by a capture) vs in the slice only because their
# whole module is resident (may be unreachable in any 1v1 fight)
cap = {int(k, 16) for k in reached}
B = sorted('%08X' % a for a in module_all - seen - notfn)
print('not in the slice: %d resident-module functions neither the static closure nor any capture reaches (game/slice_module_only.txt)' % len(B))
open(os.path.join(ROOT, 'game', 'slice_module_only.txt'), 'w').write(''.join(a + '\n' for a in B))
