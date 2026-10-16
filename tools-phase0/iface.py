"""Overlay -> exe interface scan: jal targets into exe code, and 0x1F80xxxx (scratchpad / hardware) accesses."""
import sys, collections, struct, json, re
sys.path.insert(0,'.')
import mips, disc
EXE_LO, EXE_HI = 0x80010000, 0x80099800
def base_for(name):
    n = name[2:-4]
    if n == 'AC_MAIN': return 0x800A6400
    if re.fullmatch(r'PL[0-9A-F]{2}X', n): return 0x800F4800
    if re.fullmatch(r'PL[0-9A-F]{2}', n): return 0x800DF000
    if n.startswith(('SD','SS_','AC_ONEP','AC_NDL','AC_TWOP','URANAI')): return 0x800A3C00
    if n.startswith('EM'): return 0x800DE000
    if n.startswith('ED'): return 0x800FA800
    if n.startswith('OP'): return 0x800E2000
    if n.startswith(('GAME','GALLERY','OPTION','POKE','BOINGO')): return 0x800A1800
    return None
def scan_module(data, base):
    n = len(data)//4; ws = struct.unpack('<%dI' % n, data[:n*4])
    jal = collections.Counter(); hw = collections.Counter(); ind = 0
    lui = {}   # reg -> (value, index)
    for i, ins in enumerate(ws):
        op = ins >> 26
        if op == 3:
            t = ((ins & 0x3FFFFFF) << 2) | 0x80000000
            jal[t] += 1
        if op == 15:
            lui[(ins >> 16) & 31] = ((ins & 0xFFFF) << 16, i)
        elif op in (0x20,0x21,0x23,0x24,0x25,0x28,0x29,0x2B,0x22,0x26,0x2A,0x2E):
            rs = (ins >> 21) & 31
            if rs in lui and i - lui[rs][1] <= 16 and lui[rs][0] in (0x1F800000, 0x9F800000, 0xBF800000):
                off = ins & 0xFFFF; off = off - 0x10000 if off & 0x8000 else off
                hw[(lui[rs][0] & 0x1FFFFFFF) + off] += 1
        if op == 0 and (ins & 0x3F) in (8, 9) : ind += 1
    return jal, hw, ind
if __name__ == '__main__':
    exe_jal_by_mod = collections.defaultdict(set); exe_jal_total = collections.Counter(); hw_total = collections.Counter(); hw_mods = collections.defaultdict(set)
    skipped = []; scanned = 0; code_bytes = 0
    for e in disc.entries():
        if e['directory'] or not e['path'].startswith('M/'): continue
        b = base_for(e['path'])
        if b is None: skipped.append(e['path']); continue
        data = disc.read_file(e); jal, hw, ind = scan_module(data, b); scanned += 1
        for t, c in jal.items():
            if EXE_LO <= t < 0x800540D4:
                exe_jal_by_mod[t].add(e['path']); exe_jal_total[t] += c
        for a, c in hw.items(): hw_total[a] += c; hw_mods[a].add(e['path'])
    # exe's own scratchpad usage
    exe = disc.read_file(disc.by_path('SLUS_010.60'))[0x800:]
    ejal, ehw, _ = scan_module(exe, EXE_LO)
    out = dict(scanned=scanned, skipped=skipped,
               exe_targets=[(hex(t), exe_jal_total[t], len(exe_jal_by_mod[t])) for t, _ in exe_jal_total.most_common()],
               overlay_hw=[(hex(a), c, len(hw_mods[a])) for a, c in sorted(hw_total.items())],
               exe_hw=[(hex(a), c) for a, c in sorted(ehw.items())])
    json.dump(out, open('iface.json', 'w'), indent=1)
    print('modules scanned', scanned, 'skipped (unknown base)', len(skipped))
    print('distinct exe functions called from overlays:', len(exe_jal_total), ' total call sites', sum(exe_jal_total.values()))
    print('top 40 by call sites (target, sites, modules):'); [print(' ', *x) for x in out['exe_targets'][:40]]
    print('overlay 0x1F80xxxx accesses (addr, sites, modules):'); [print(' ', *x) for x in out['overlay_hw'][:40]]
    print('exe 0x1F80xxxx accesses:'); [print(' ', *x) for x in out['exe_hw'][:40]]
