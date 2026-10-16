# Fight-configuration database: SLUS_010.60 + AC_MAIN (0x800A6400) + PL00 (slot A, 0x800DF000) + PL02X (slot B, 0x800F4800).
# Load addresses are the ones confirmed against live RAM in Phase 0 (claim E1).
# Usage: IDA_OUT=<dir> MDIR=<extracted/M> SEEDS=<seeds.txt> idat -A -S build_fight_db.py SLUS_010.60
import idaapi, idautils, idc, ida_funcs, ida_auto, ida_bytes, ida_hexrays, ida_segment, json, os
exec(open(os.path.join(os.environ["IDA_SCRIPTS"], "psx_enhance.py")).read())
OUT = os.environ["IDA_OUT"]; M = os.environ["MDIR"]; ida_auto.auto_wait()
MODS = [("AC_MAIN", 0x800A6400), ("PL00", 0x800DF000), ("PL02X", 0x800F4800)]
REG = [("exe", 0x80010000, 0x80099800)]
for n, b in MODS:
    d = open(f"{M}/{n}.BIN", "rb").read()
    ida_bytes.put_bytes(b, d); REG.append((n, b, b + len(d)))
    ida_segment.add_segm(0, b, b + len(d), n, "CODE")
def region(ea):
    for n, lo, hi in REG:
        if lo <= ea < hi: return n
    return "?"
# entries: surface + Ghidra seeds, overlay jal targets, and addiu sp,sp,-N prologues
starts = set(int(l, 16) for l in open(os.environ["SEEDS"]))
for n, lo, hi in REG[1:]:
    starts.add(lo)
    for ea in range(lo, hi - 3, 4):
        w = ida_bytes.get_dword(ea)
        if w >> 26 == 3:
            t = ((w & 0x3FFFFFF) << 2) | 0x80000000
            if any(l <= t < h for _, l, h in REG[1:]): starts.add(t)
        if w >> 16 == 0x27BD and w & 0x8000: starts.add(ea)
for ea in sorted(starts):
    f = ida_funcs.get_func(ea)
    if f and f.start_ea != ea: continue
    if not f: idc.create_insn(ea); ida_funcs.add_func(ea)
ida_auto.auto_wait()
for s in ("psyq", "psx"): idaapi.plan_to_apply_idasgn(s)
ida_auto.auto_wait()
# 0x800B738C..0x800B7B20 in AC_MAIN: 17 small Capcom handlers that collide with short PSY-Q signatures (PadInitGun)
stats, census = psx_enhance(false_flirt_ranges=[(0x800B7300, 0x800B7B40)])
ida_hexrays.init_hexrays_plugin()
os.makedirs(OUT + "/c", exist_ok=True)
res = []
for ea in idautils.Functions():
    f = ida_funcs.get_func(ea)
    if region(ea) == "?": continue
    callers = {}
    for x in idautils.CodeRefsTo(ea, 0):
        r = region(x); callers[r] = callers.get(r, 0) + 1
    rec = {"ea": hex(ea), "end": hex(f.end_ea), "region": region(ea), "name": idc.get_func_name(ea),
           "lib": bool(f.flags & ida_funcs.FUNC_LIB), "callers": callers, "size": f.end_ea - f.start_ea,
           "gte": census.get(ea, {})}
    try:
        c = ida_hexrays.decompile(ea); open(f"{OUT}/c/{ea:08x}.c", "w").write(str(c))
    except Exception as e: rec["decomp_err"] = str(e)[:160]
    res.append(rec)
json.dump({"stats": stats, "funcs": res}, open(OUT + "/fight_funcs.json", "w"), indent=0)
idc.qexit(0)
