import idaapi, idautils, idc, ida_funcs, ida_auto, ida_funcs, json, os
OUT=os.environ["IDA_OUT"]; ida_auto.auto_wait()
before={ea:idc.get_func_name(ea) for ea in idautils.Functions()}
for l in open(os.environ["SEEDS"]):
    ea=int(l,16)
    f=ida_funcs.get_func(ea)
    if f and f.start_ea!=ea:
        ida_funcs.del_func(f.start_ea)   # split merged bodies at the known entry
    if not ida_funcs.get_func(ea):
        idc.create_insn(ea); ida_funcs.add_func(ea)
ida_auto.auto_wait()
for ea in idautils.Functions():
    if not ida_funcs.get_func(ea): continue
for s in ("psyq","psx"): idaapi.plan_to_apply_idasgn(s)
ida_auto.auto_wait()
res=[{"ea":hex(ea),"end":hex(ida_funcs.get_func(ea).end_ea),"name":idc.get_func_name(ea),"lib":bool(ida_funcs.get_func(ea).flags&ida_funcs.FUNC_LIB)} for ea in idautils.Functions()]
json.dump(res,open(OUT+"/pass2.json","w"),indent=0)
idc.qexit(0)
