# Builds Hex-Rays pseudocode for one character's two overlays in a COPY of the fight database: slot A PL<CH> at 0x800DF000
# and slot B PL<CH>X at 0x800F4800. Derived from add_mode_modules.py (same function-start rules, same decompile step).
# The copy's PL00 (slot A) and PL02X (slot B) segments are removed first, with their functions, so only the new character
# is decompiled. Functions created by auto-analysis in the new segments are dropped, so the start rules below decide the set.
# Usage (on a copy; IDA saves on exit):
#   cp JOJO_FIGHT.i64 <scratch>/ && MDIR=<extracted/M> OUT=<decomp/chars> CHAR=00 idat -A -S"add_char_modules.py" <scratch>/JOJO_FIGHT.i64
# Writes <OUT>/PL<CH>/<addr>.c, <OUT>/PL<CH>X/<addr>.c (first line "// <name>") and <OUT>/index_PL<CH>.tsv (addr, segment, name, size, ok).
import idaapi, idautils, idc, ida_funcs, ida_auto, ida_bytes, ida_hexrays, ida_segment, os, time
ida_auto.auto_wait()
t0 = time.time()
M = os.environ["MDIR"]; OUT = os.environ["OUT"]; CH = os.environ["CHAR"].upper()
A_NAME, B_NAME = "PL" + CH, "PL" + CH + "X"
A_BASE, B_BASE = 0x800DF000, 0x800F4800
# 1. Remove the fight-database slots: PL00 at slot A, PL02X at slot B (functions first, then the segment and its bytes).
for old, base in (("PL00", A_BASE), ("PL02X", B_BASE)):
    s = ida_segment.getseg(base)
    assert s and ida_segment.get_segm_name(s) == old, (old, hex(base))
    end = s.end_ea
    for f in list(idautils.Functions(base, end)): ida_funcs.del_func(f)
    ida_segment.del_segm(base, ida_segment.SEGMOD_KILL)
# 2. Load the character's overlays as segments (bases as in build_fight_db.py / tools-phase0/iface.py base_for).
REG = []
for n, b in ((A_NAME, A_BASE), (B_NAME, B_BASE)):
    d = open(f"{M}/{n}.BIN", "rb").read()
    ida_segment.add_segm(0, b, b + len(d), n, "CODE")
    ida_bytes.put_bytes(b, d)
    # Writable, as psx_enhance.py makes the fight segments: on a read-only segment Hex-Rays folds loads of module globals into
    # constants (it read the pointer word and printed its target), which hex2c then dereferences again.
    _sg = ida_segment.getseg(b); _sg.perm = ida_segment.SEGPERM_READ | ida_segment.SEGPERM_WRITE | ida_segment.SEGPERM_EXEC
    ida_segment.update_segm(_sg)
    REG.append((n, b, b + len(d)))
ida_auto.auto_wait()
for _, lo, hi in REG:
    for f in list(idautils.Functions(lo, hi)): ida_funcs.del_func(f)
def inside(t): return any(l <= t < h for _, l, h in REG)
starts = set(lo for _, lo, _ in REG)
# Function starts. A jal whose target is inside a character slot is a start when the jal site is in a character slot or in
# AC_MAIN (build_fight_db.py rule, no return condition: AC_MAIN and the character are resident together in the fight). A site
# in the exe needs the target to follow the end of a function (add_mode_modules.py rule), because the exe also calls other
# modules at the same addresses. Stack-frame prologues are below.
def after_end(t):
    w = ida_bytes.get_dword(t - 8)
    return w == 0x03E00008 or w >> 26 == 2
ACM = ida_segment.get_segm_by_name("AC_MAIN")
ACM_LO, ACM_HI = (ACM.start_ea, ACM.end_ea) if ACM else (0x800A6400, 0x800A6400)
def ovl_site(ea): return inside(ea) or ACM_LO <= ea < ACM_HI
for s in idautils.Segments():
    for ea in range(s, idc.get_segm_end(s) - 3, 4):
        w = ida_bytes.get_dword(ea)
        if w >> 26 == 3:
            t = ((w & 0x3FFFFFF) << 2) | 0x80000000
            if inside(t) and (ovl_site(ea) or after_end(t)): starts.add(t)
        elif inside(w) and w & 3 == 0 and inside(ea) and after_end(w):
            starts.add(w)
for _, lo, hi in REG:
    for ea in range(lo, hi - 3, 4):
        w = ida_bytes.get_dword(ea)
        if w >> 16 == 0x27BD and w & 0x8000: starts.add(ea)
# A start that falls inside the natural extent of an earlier function (IDA runs past the return when the callee follows it)
# ends that function there, as the fight database has it (e.g. PL00 0x800E0B38 is 76 bytes, not 196).
for ea in sorted(starts):
    f = ida_funcs.get_func(ea)
    if f and f.start_ea == ea: continue
    if f: ida_funcs.set_func_end(f.start_ea, ea)
    if not f: idc.create_insn(ea)
    ida_funcs.add_func(ea)
ida_auto.auto_wait()
# 3. Decompile only the two character segments' functions.
ida_hexrays.init_hexrays_plugin()
rows = []; per = {}
for n, lo, hi in REG:
    os.makedirs(os.path.join(OUT, n), exist_ok=True)
    for ea in idautils.Functions(lo, hi):
        name = idc.get_func_name(ea)
        size = idc.get_func_attr(ea, idc.FUNCATTR_END) - ea
        try:
            text = str(ida_hexrays.decompile(ea)); ok = 1
        except Exception as e:
            text = '/* decompile failed: %s */' % e; ok = 0
        open(os.path.join(OUT, n, '%08x.c' % ea), 'w').write('// %s\n%s\n' % (name, text))
        rows.append('%08x\t%s\t%s\t%d\t%d' % (ea, n, name, size, ok))
        c = per.setdefault(n, [0, 0]); c[0] += 1; c[1] += ok
os.makedirs(OUT, exist_ok=True)
with open(os.path.join(OUT, 'index_%s.tsv' % A_NAME), 'w') as f:
    f.write('addr\tsegment\tname\tsize\tok\n' + '\n'.join(rows) + '\n')
print('CHAR %s slotA %s functions %d ok %d | slotB %s functions %d ok %d | seconds %.1f' % (
    CH, A_NAME, per[A_NAME][0], per[A_NAME][1], B_NAME, per[B_NAME][0], per[B_NAME][1], time.time() - t0))
idc.qexit(0)
