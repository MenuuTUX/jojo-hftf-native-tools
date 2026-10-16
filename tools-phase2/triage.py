"""Groups the mismatches of a replay or batch run by function and by the first thing that differs.

    python3 -I triage.py runs/phase2-NNN [--spec ../game/gen_acmain.spec.json ...]

For each mismatching function: number of mismatch lines, the kinds (RAM, a register name, device), the first RAM address and its
offset from the nearest fighter object (P1 0x800CDD50, P2 0x800CE0E0, size 0x390), and, from the spec, its calls and whether it has
indirect calls. Mismatches with the same pattern usually share one translator cause."""
import argparse, collections, glob, json, os, re

P1, P2, OBJ = 0x800CDD50, 0x800CE0E0, 0x390

def where(a):
    for name, base in (('P1', P1), ('P2', P2)):
        if base <= a < base + OBJ: return '%s+0x%X' % (name, a - base)
    return ''

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('run'); ap.add_argument('--spec', nargs='*', default=[])
    a = ap.parse_args()
    spec = {}
    for p in a.spec or glob.glob(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'game', 'gen_*.spec.json')):
        for f in json.load(open(p)): spec[f['addr'].upper().replace('0X', '')] = f
    fns = collections.OrderedDict()
    for log in sorted(glob.glob(os.path.join(a.run, '*', 'run.log'))):
        for l in open(log, errors='replace'):
            m = re.match(r'JOJO_DIFF MISMATCH fn=0x([0-9A-F]{8}) call=\d+ frame=\d+ (\S+)(?: 0x([0-9A-F]{8}))?', l)
            if not m: continue
            f = fns.setdefault(m.group(1), dict(n=0, kinds=collections.Counter(), first_ram=None))
            f['n'] += 1
            kind = m.group(2)
            f['kinds'][kind if kind != 'native' else 'device'] += 1
            if kind == 'RAM' and f['first_ram'] is None: f['first_ram'] = int(m.group(3), 16)
    for addr, f in fns.items():
        s = spec.get(addr, {})
        ram = f['first_ram']
        print('%s lines=%d kinds=%s first_ram=%s %s calls=%s indirect=%s' % (
            addr, f['n'], dict(f['kinds']), '0x%08X' % ram if ram is not None else '-', where(ram) if ram else '',
            ','.join(str(c) for c in s.get('calls', [])[:6]) or '-', s.get('indirect', '?')))

if __name__ == '__main__':
    main()
