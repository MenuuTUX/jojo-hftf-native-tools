import idaapi
import idautils, idc, ida_funcs, ida_bytes, ida_auto, json, os
ida_auto.auto_wait(); res={}
for a in [int(x,16) for x in os.environ["ADDRS"].split(",")]:
    insns=[]
    for s,e in idautils.Chunks(a):
        insns += [h for h in idautils.Heads(s,e) if ida_bytes.is_code(ida_bytes.get_flags(h))]
    sw=[]
    for h in insns:
        si=idaapi.get_switch_info(h) if hasattr(idaapi,'get_switch_info') else None
        if si: sw.append([h, si.get_jtable_size()])
    res[a]={"insns":insns,"switches":sw}
json.dump(res,open(os.environ["CPS3_OUT"]+"/chunks.json","w")); idc.qexit(0)
