import idautils, idc, ida_funcs, ida_bytes, ida_auto, json, os
ida_auto.auto_wait(); res={}
for ea in idautils.Functions():
    code=0; insns=[]
    for s,e in idautils.Chunks(ea):
        for h in idautils.Heads(s,e):
            if ida_bytes.is_code(ida_bytes.get_flags(h)): code+=ida_bytes.get_item_size(h); insns.append(h)
    res[ea]=[code, max(insns) if insns else ea]
json.dump(res,open(os.environ["CPS3_OUT"]+"/codebytes.json","w")); idc.qexit(0)
