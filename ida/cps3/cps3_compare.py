# CPS3 JoJo (Japan 990913 NO CD) decoded program in IDA: SH3B processor, base 0x06000000, analysis only from real entries.
# Pass A seeds the SH-2 vector table; pass B adds the Ghidra baseline entries. No pseudocode: IDA has no SuperH decompiler.
# Usage: CPS3_OUT=<dir> GHIDRA_FUNCS=<functions.tsv> idat -A -psh3b -b600000 -S cps3_compare.py program.decoded.be.bin
import idaapi, idautils, idc, ida_funcs, ida_auto, ida_bytes, ida_ida, ida_segment, json, os
OUT = os.environ["CPS3_OUT"]; BASE = 0x06000000; END = 0x07000000
# keep IDA from turning unexplored data into code (the image is mostly data)
ida_ida.inf_set_af(ida_ida.inf_get_af() & ~(ida_ida.AF_FINAL | ida_ida.AF_PROCPTR))
sg = ida_segment.getseg(BASE)
if sg: ida_segment.set_segm_name(sg, "ROM")
ida_segment.add_segm(0, 0x02000000, 0x02080000, "WRAM", "BSS")
def dump(tag):
    res = []
    for ea in idautils.Functions():
        f = ida_funcs.get_func(ea)
        res.append([ea, f.end_ea, sum(e - s for s, e in idautils.Chunks(ea))])
    code = sum(1 for h in idautils.Heads(BASE, END) if ida_bytes.is_code(ida_bytes.get_flags(h)))
    json.dump({"functions": res, "code_heads": code}, open(f"{OUT}/{tag}.json", "w"))
# pass A: vector table (256 longwords); code pointers into the program become function entries
vec = [ida_bytes.get_dword(BASE + 4 * i) for i in range(256)]
for i, v in enumerate(vec):
    ida_bytes.create_dword(BASE + 4 * i, 4)
    if i not in (1, 3) and BASE <= v < END and v % 2 == 0:
        idc.create_insn(v); ida_funcs.add_func(v)
ida_auto.auto_wait(); dump("passA")
# pass B: Ghidra entries
for line in open(os.environ["GHIDRA_FUNCS"]).read().splitlines()[1:]:
    ea = int(line.split("\t")[0], 16)
    if not ida_funcs.get_func(ea): idc.create_insn(ea); ida_funcs.add_func(ea)
    elif ida_funcs.get_func(ea).start_ea != ea: ida_funcs.add_func(ea)
ida_auto.auto_wait(); dump("passB")
idc.qexit(0)
