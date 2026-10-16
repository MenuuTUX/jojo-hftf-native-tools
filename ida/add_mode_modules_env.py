# Mode-module variant of add_char_modules.py: adds the segments named in env MODS to a COPY of the fight database and decompiles
# only their functions. MODS="GAMETR:800A1800,AC_TWOP:800A3C00" (SEG:base, hex). Same function-start rules as add_char_modules.py:
# a jal whose target is inside a new segment counts when the jal site is in a new segment or in AC_MAIN; a site in the exe (or
# elsewhere) needs the target to follow the end of a function. Stack-frame prologues are taken inside the new segments.
# Functions that auto-analysis creates in the new segments are dropped first, so the start rules decide the set.
# Usage (on a copy; IDA saves on exit):
#   cp JOJO_FIGHT.i64 <scratch>/ && MDIR=<extracted/M> OUT=<decomp/modes> TAG=training MODS="GAMETR:800A1800,AC_TWOP:800A3C00" \
#     idat -A -S"add_mode_modules_env.py" <scratch>/JOJO_FIGHT.i64
# Writes <OUT>/<SEG>/<addr>.c (first line "// <name>") and <OUT>/index_<TAG>.tsv (addr, segment, name, size, ok).
import idaapi, idautils, idc, ida_funcs, ida_auto, ida_bytes, ida_hexrays, ida_segment, os, time
ida_auto.auto_wait()
t0 = time.time()
M = os.environ["MDIR"]; OUT = os.environ["OUT"]; TAG = os.environ["TAG"]
MODS = []
for item in os.environ["MODS"].split(','):
    n, b = item.strip().split(':')
    MODS.append((n.strip(), int(b, 16)))
REG = []
for n, b in MODS:
    d = open(f"{M}/{n}.BIN", "rb").read()
    if not ida_segment.add_segm(0, b, b + len(d), n, "CODE"):
        # This script runs on a COPY. Selectors replace PL00; mode modules replace RAM. Drop overlaps in that copy.
        for s in list(idautils.Segments()):
            if s < b + len(d) and idc.get_segm_end(s) > b :
                print('dropping overlapping segment %x-%x in the copy' % (s, idc.get_segm_end(s)))
                ida_segment.del_segm(s, ida_segment.SEGMOD_KILL)
        assert ida_segment.add_segm(0, b, b + len(d), n, "CODE"), (n, hex(b))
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
# A start inside the natural extent of an earlier function ends that function there (add_char_modules.py rule).
for ea in sorted(starts):
    f = ida_funcs.get_func(ea)
    if f and f.start_ea == ea: continue
    if f: ida_funcs.set_func_end(f.start_ea, ea)
    if not f: idc.create_insn(ea)
    ida_funcs.add_func(ea)
ida_auto.auto_wait()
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
with open(os.path.join(OUT, 'index_%s.tsv' % TAG), 'w') as f:
    f.write('addr\tsegment\tname\tsize\tok\n' + '\n'.join(rows) + '\n')
print('MODES %s | ' % TAG + ' | '.join('%s functions %d ok %d' % (n, per.get(n, [0, 0])[0], per.get(n, [0, 0])[1]) for n, _, _ in REG)
      + ' | seconds %.1f' % (time.time() - t0))
idc.qexit(0)
