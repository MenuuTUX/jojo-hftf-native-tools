# Adds the fight-mode modules that drive the per-frame fight function to a COPY of the fight database and decompiles only their
# functions. GAMESS.BIN (0x800A1800) and SS_VS.BIN (0x800A3C00) are resident during a versus fight: the bytes match
# runs/phase0-001/ram_fight1.bin (tools-phase2 probe, 2026-10-14), and 0x800A789C is called from 0x800A3D48 / 0x800A405C.
# Usage (on a copy; IDA saves on exit):
#   cp JOJO_FIGHT.i64 <scratch>/ && MDIR=<extracted/M> OUT=<decomp/fight> idat -A -S"add_mode_modules.py" <scratch>/JOJO_FIGHT.i64
# Writes <OUT>/<SEG>/<addr>.c and appends rows to <OUT>/index.tsv (addr, segment, name, size, ok).
import idaapi, idautils, idc, ida_funcs, ida_auto, ida_bytes, ida_hexrays, ida_segment, os
ida_auto.auto_wait()
M = os.environ["MDIR"]; OUT = os.environ["OUT"]
MODS = [("GAMESS", 0x800A1800), ("SS_VS", 0x800A3C00)]
REG = []
for n, b in MODS:
    d = open(f"{M}/{n}.BIN", "rb").read()
    ida_segment.add_segm(0, b, b + len(d), n, "CODE")
    ida_bytes.put_bytes(b, d)
    _sg = ida_segment.getseg(b); _sg.perm = ida_segment.SEGPERM_READ | ida_segment.SEGPERM_WRITE | ida_segment.SEGPERM_EXEC   # writable: see add_char_modules.py
    ida_segment.update_segm(_sg)
    REG.append((n, b, b + len(d)))
def inside(t): return any(l <= t < h for _, l, h in REG)
starts = set(lo for _, lo, _ in REG)
# Function starts: jal targets from code inside these modules, stack-frame prologues, and jal targets or pointer words from anywhere
# else ONLY when the target directly follows the end of a function (jr ra or j, then its delay slot). Code outside the modules
# (exe, AC_MAIN) also calls these addresses while a DIFFERENT module is loaded there; taking those targets blindly (2026-10-14
# first version) split real GAMESS/SS_VS functions into fragments (800A4BFC into six pieces, 800E54B4, 800FAD18, ...).
def after_end(t):
    w = ida_bytes.get_dword(t - 8)
    return w == 0x03E00008 or w >> 26 == 2
for s in idautils.Segments():
    for ea in range(s, idc.get_segm_end(s) - 3, 4):
        w = ida_bytes.get_dword(ea)
        if w >> 26 == 3:
            t = ((w & 0x3FFFFFF) << 2) | 0x80000000
            if inside(t) and (inside(ea) or after_end(t)): starts.add(t)
        elif inside(w) and w & 3 == 0 and inside(ea) and after_end(w):
            starts.add(w)
for _, lo, hi in REG:
    for ea in range(lo, hi - 3, 4):
        w = ida_bytes.get_dword(ea)
        if w >> 16 == 0x27BD and w & 0x8000: starts.add(ea)
for ea in sorted(starts):
    f = ida_funcs.get_func(ea)
    if f and f.start_ea != ea: continue
    if not f: idc.create_insn(ea); ida_funcs.add_func(ea)
ida_auto.auto_wait()
ida_hexrays.init_hexrays_plugin()
rows = []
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
with open(os.path.join(OUT, 'index.tsv'), 'a') as f:
    f.write('\n'.join(rows) + '\n')
print('mode modules: functions', len(rows), 'ok', sum(r.endswith('\t1') for r in rows))
idc.qexit(0)
