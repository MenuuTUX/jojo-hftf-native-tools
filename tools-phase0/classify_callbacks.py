"""Classify the words in exe data (0x800540D4..0x80099800) whose value lies in the Sony zone [0x80035000, 0x800540D4).

    python3 -I classify_callbacks.py        # writes out/sony_callback_words.json, prints a summary

A "run" is a maximal sequence of consecutive such words. Rules (SCRIPT):
  switch-table       : the run start is formed by lui+addiu in exe code and a jr (not jalr) through a non-ra register follows within 14 instructions
  zone-straddle      : not a switch-table by the first rule, but at least 3 of the 8 neighbouring words (4 before, 4 after) are code addresses below 0x80035000
  function-table     : everything else (pointers to Sony-zone functions in data: callbacks, vtables, ops tables)
Library names are GUESS, taken from the nearest library strings in the exe (see NOTES in LIB)."""
import sys, os, json, collections
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import mips

LO, HI, DLO, DHI = 0x80035000, 0x800540D4, 0x800540D4, 0x80099800
# library guess per run start, by neighbouring strings (GUESS) and by what reads the table (READ for the three notes marked READ)
LIB = {
 0x80055274: 'libc printf-style format switch (strings "0123456789abcdef", "(null)" just before)',
 0x80055524: 'libgpu/intr (strings "DMA bus error", "MADR[%d]" before)',
 0x80055594: 'libspu (strings "SPU:T/O", "wait (reset)" before)',
 0x800555f4: 'libspu', 0x80055644: 'libcard (strings "Access Denied" before)', 0x800557dc: 'libcard', 0x8005583c: 'libcard',
 0x800558d4: 'libcard/libcd boundary', 0x80055944: 'libcd (string "*** STATUS of DS system ***")',
 0x80055c54: 'libcd (strings "CD_sync", "CDROM: unknown intr")', 0x80055d04: 'libcd', 0x80055d24: 'libcd (bios.c strings)',
 0x80055d6c: 'libcd/other', 0x80055dd4: 'libcd/other',
 0x8005bee0: 'Capcom-zone or boundary code at 0x80033xxx', 0x8005bf78: 'boundary code at 0x80034xxx',
 0x8005bfe4: 'driver state table: function 0x800351E0 does table[obj[0x1f]](obj) (READ); library unknown',
 0x8005c0ac: 'libgpu (sys.c) internal function vector (id-string pointer 0x80055024 precedes it)',
 0x8005c0ec: 'libgpu (sys.c) callback variable: loaded by 0x80035E50.. and called, default handler 0x80038CA0 (READ)',
 0x80062728: 'interrupt handler table (intr.c id-string pointer 0x80055484 and I_STAT 0x1F801070 around it)',
 0x80062738: 'interrupt handler table (intr.c)',
 0x80062818: 'callback variable called by 0x8003E460 (lw; jalr), default handler 0x8003E490 (READ)',
 0x80063608: 'SIO/pad driver ops table (0x1F801040 before it): 0x8004E4D4 calls table[n] with jalr (READ)',
 0x80063650: 'SIO/pad/memory-card ops table (0x1F801040/0x1F801070 before it)',
 0x80063660: 'SIO/pad/memory-card ops table',
}

def main():
    ram = mips.build_image([('SLUS_010.60', 0x80010000)])
    jt = set()
    for a in range(0x80010000, HI, 4):
        i = mips.w(ram, a)
        if i >> 26 == 3: jt.add(((i & 0x3FFFFFF) << 2) | 0x80000000)
    def starts_fn(t):
        return t in jt or any((mips.w(ram, t + 4 * k) >> 16) == 0x27BD and (mips.w(ram, t + 4 * k) & 0x8000) for k in range(3))
    hits = [(a, mips.w(ram, a)) for a in range(DLO, DHI, 4) if LO <= mips.w(ram, a) < HI]
    runs, cur = [], []
    for a, v in hits:
        if cur and a == cur[-1][0] + 4: cur.append((a, v))
        else:
            if cur: runs.append(cur)
            cur = [(a, v)]
    if cur: runs.append(cur)
    forms = collections.defaultdict(list)          # address formed by lui + (addiu|lw|sw|...) -> [(lui_pc, use_pc)]
    for a in range(0x80010000, HI, 4):
        i = mips.w(ram, a)
        if i >> 26 != 15: continue
        rt, up = (i >> 16) & 31, i & 0xFFFF
        for b in range(a + 4, a + 96, 4):
            j = mips.w(ram, b); op = j >> 26
            if (j >> 21) & 31 == rt and op in (9, 0x23, 0x2B, 0x20, 0x24, 0x21, 0x25, 0x29, 0x0D):
                imm = j & 0xFFFF; imm = imm - 0x10000 if (imm & 0x8000 and op != 0x0D) else imm
                forms[((up << 16) + imm) & 0xFFFFFFFF].append((a, b)); break
    def jr_follows(b):
        for c in range(b, b + 56, 4):
            w = mips.w(ram, c)
            if w >> 26 == 0 and (w & 0x3F) == 8 and (w >> 21) & 31 != 31: return True
        return False
    recs = collections.OrderedDict()
    for r in runs:
        lo = r[0][0]
        if any(jr_follows(b) for a, b in forms.get(lo, [])): cat = 'switch-table'
        else:
            nb = [mips.w(ram, lo + 4 * k) for k in range(-4, 0)] + [mips.w(ram, r[-1][0] + 4 * k) for k in range(1, 5)]
            cat = 'zone-straddle' if sum(1 for x in nb if 0x80010000 <= x < LO) >= 3 else 'function-table'
        for a, v in r:
            d = recs.setdefault(v, dict(value=hex(v), words=[], runs=set(), category=cat, starts_fn=starts_fn(v), library=LIB.get(lo, '?')))
            d['words'].append(hex(a)); d['runs'].add(hex(lo))
    out = []
    for v, d in recs.items(): d['runs'] = sorted(d['runs']); out.append(d)
    json.dump(out, open(os.path.join(HERE, 'out', 'sony_callback_words.json'), 'w'), indent=1)
    c = collections.Counter(d['category'] for d in out)
    print('words', len(hits), 'distinct', len(out), 'runs', len(runs))
    print('distinct values by category', dict(c))
    print('runs by category', dict(collections.Counter(next(d['category'] for d in out if hex(r[0][0]) in d['runs']) for r in runs)))
    return len(hits), len(out), dict(c)
if __name__ == '__main__': main()
