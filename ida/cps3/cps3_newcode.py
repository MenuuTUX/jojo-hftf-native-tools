import idaapi, idautils, idc, ida_funcs, ida_bytes, ida_auto, json, os
ida_auto.auto_wait(); gins=set(int(x,16) for x in open(os.environ["GINS"]).read().split())
out={}
for a in [int(x,16) for x in os.environ["ADDRS"].split(",")]:
    new=[h for s,e in idautils.Chunks(a) for h in idautils.Heads(s,e) if ida_bytes.is_code(ida_bytes.get_flags(h)) and h not in gins]
    # entry edges into the new code from instructions Ghidra knows
    entries=[]
    for h in new:
        for x in idautils.CodeRefsTo(h,1):
            if x in gins: entries.append([hex(x),idc.GetDisasm(x),hex(h)])
    swi=[]
    for h in idautils.FuncItems(a):
        si=idaapi.get_switch_info(h)
        if si: swi.append([hex(h),si.get_jtable_size(),hex(si.jumps)])
    rets=sum(1 for h in new if idc.print_insn_mnem(h)=="rts")
    out[hex(a)]={"new":len(new),"entries":entries[:4],"switch":swi,"rts_in_new":rets,"first_new":[hex(h)+" "+idc.GetDisasm(h) for h in new[:3]]}
json.dump(out,open(os.environ["CPS3_OUT"]+"/newcode.json","w"),indent=1); idc.qexit(0)
