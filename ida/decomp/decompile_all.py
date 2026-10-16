"""Writes Hex-Rays pseudocode for every function of an IDA database, one file per function, plus index.tsv.
Run on a COPY of the database (IDA saves on exit):
    cp ../JOJO_FIGHT.i64 /tmp/x/ && OUT=<dir> idat -A -S"decompile_all.py" /tmp/x/JOJO_FIGHT.i64
Output: <OUT>/<segment>/<addr>.c (first line: // name), <OUT>/index.tsv (addr, segment, name, size, ok)."""
import idaapi, idautils, ida_hexrays, ida_segment, idc, os
idaapi.auto_wait()
out = os.environ['OUT']
os.makedirs(out, exist_ok=True)
ida_hexrays.init_hexrays_plugin()
rows = []
for ea in idautils.Functions():
    seg = ida_segment.getseg(ea)
    sname = (ida_segment.get_segm_name(seg) if seg else 'noseg').replace('/', '_') or 'noseg'
    os.makedirs(os.path.join(out, sname), exist_ok=True)
    name = idc.get_func_name(ea)
    size = idc.get_func_attr(ea, idc.FUNCATTR_END) - ea
    try:
        text = str(ida_hexrays.decompile(ea)); ok = 1
    except Exception as e:
        text = '/* decompile failed: %s */' % e; ok = 0
    open(os.path.join(out, sname, '%08x.c' % ea), 'w').write('// %s\n%s\n' % (name, text))
    rows.append('%08x\t%s\t%s\t%d\t%d' % (ea, sname, name, size, ok))
open(os.path.join(out, 'index.tsv'), 'w').write('addr\tsegment\tname\tsize\tok\n' + '\n'.join(rows) + '\n')
print('functions', len(rows), 'ok', sum(r.endswith('\t1') for r in rows))
idc.qexit(0)
