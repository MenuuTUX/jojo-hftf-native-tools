import idaapi, idautils, idc, ida_funcs, ida_hexrays, ida_auto, ida_nalt, json, os
OUT = os.environ["IDA_OUT"]
ida_auto.auto_wait()
funcs=[]
ok = ida_hexrays.init_hexrays_plugin()
os.makedirs(OUT+"/c", exist_ok=True)
fails=0
for ea in idautils.Functions():
    f=ida_funcs.get_func(ea)
    rec={"ea":hex(ea),"end":hex(f.end_ea),"name":idc.get_func_name(ea),
         "lib":bool(f.flags & ida_funcs.FUNC_LIB),
         "callers":len(list(idautils.CodeRefsTo(ea,0)))}
    if ok:
        try:
            c=ida_hexrays.decompile(ea)
            open(f"{OUT}/c/{ea:08x}.c","w").write(str(c))
        except Exception as e:
            rec["decomp_err"]=str(e)[:200]; fails+=1
    funcs.append(rec)
segs=[(idc.get_segm_name(s),hex(s),hex(idc.get_segm_end(s))) for s in idautils.Segments()]
strs=[(hex(s.ea),str(s)) for s in idautils.Strings()]
json.dump({"hexrays":ok,"segments":segs,"funcs":funcs,"decomp_fail":fails,"nstrings":len(strs)},open(OUT+"/summary.json","w"),indent=1)
json.dump(strs,open(OUT+"/strings.json","w"))
idc.qexit(0)
