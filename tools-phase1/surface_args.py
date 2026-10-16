"""Call-site argument summary for the Sony-zone functions Capcom code calls (input of PHASE1_SURFACE.md).

    python3 -I surface_args.py        # writes ../tools-phase0/out/sony_args.json

For every direct `jal` to one of the 142 addresses in sony_surface.json['union'] found in Capcom exe code (0x80010000..0x80035000)
or in an overlay with a known base (iface.base_for), walks back up to 14 instructions in straight-line code (the jal delay slot
included) to find how a0..a3 were set: const N, addr 0xXXXXXXXX (lui+addiu/ori), mem (load), reg (move/other op).
Overlays are scanned as whole files, so a few sites may be data words that look like jal (same method as G1)."""
import sys, os, json, struct, collections, re
HERE = os.path.dirname(os.path.abspath(__file__))
P0 = os.path.join(HERE, '..', 'tools-phase0'); sys.path.insert(0, P0)
import disc, iface

def describe(words, base, idx, reg, limit=14):
    """How was register `reg` set before word index idx (the jal)? words is a list of u32, base its address."""
    # the delay slot (idx+1) executes before the callee: look at it first, then backwards from idx
    order = [idx + 1] + list(range(idx - 1, max(idx - limit, -1), -1))
    for k in order:
        if k < 0 or k >= len(words): break
        ins = words[k]; op = ins >> 26; rs = (ins >> 21) & 31; rt = (ins >> 16) & 31; rd = (ins >> 11) & 31; imm = ins & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        if k != idx + 1 and (op in (2, 3, 4, 5, 6, 7) or (op == 0 and (ins & 0x3F) in (8, 9)) or (op == 1)): return 'unknown (branch before set)'
        if op in (9, 13) and rt == reg:        # addiu / ori
            if rs == 0: return 'const %d' % (simm if op == 9 else imm)
            for j in range(k - 1, max(k - 6, -1), -1):  # lui into rs just before
                w = words[j]
                if w >> 26 == 15 and (w >> 16) & 31 == rs:
                    return 'addr 0x%08X' % ((((w & 0xFFFF) << 16) + (simm if op == 9 else imm)) & 0xFFFFFFFF)
            return 'reg+%d' % simm
        if op == 15 and rt == reg: return 'hi 0x%04X0000' % imm
        if op in (0x20, 0x21, 0x23, 0x24, 0x25) and rt == reg: return 'mem'
        if op == 0 and rd == reg and (ins & 0x3F) in (0x20, 0x21, 0x25, 0x24, 0x00, 0x02, 0x03): return 'reg'
        if op == 0 and rd == reg: return 'reg'
    return 'unset (passes through / stack)'

def scan(words, base, targets, out, tag):
    for i, ins in enumerate(words):
        if ins >> 26 != 3: continue
        t = ((ins & 0x3FFFFFF) << 2) | 0x80000000
        if t not in targets: continue
        rec = out[t]; rec['sites'].append((tag, base + 4 * i))
        for r, name in ((4, 'a0'), (5, 'a1'), (6, 'a2'), (7, 'a3')):
            rec['args'][name][describe(words, base, i, r)] += 1

def main():
    s = json.load(open(os.path.join(P0, 'out', 'sony_surface.json')))
    targets = {int(x, 16) if isinstance(x, str) else x for x in s['union']}
    out = {t: dict(sites=[], args={n: collections.Counter() for n in ('a0', 'a1', 'a2', 'a3')}) for t in targets}
    exe = disc.read_file(disc.by_path('SLUS_010.60'))[0x800:]
    n = (0x80035000 - 0x80010000) // 4
    scan(list(struct.unpack('<%dI' % n, exe[:4 * n])), 0x80010000, targets, out, 'exe')
    for e in disc.entries():
        if not e['path'].startswith('M/'): continue
        b = iface.base_for(e['path'])
        if b is None: continue
        d = disc.read_file(e); m = len(d) // 4
        scan(list(struct.unpack('<%dI' % m, d[:4 * m])), b, targets, out, e['path'][2:-4])
    res = {}
    for t, r in out.items():
        mods = collections.Counter(tag for tag, a in r['sites'])
        res['0x%08x' % t] = dict(exe_sites=mods.get('exe', 0), overlay_sites=sum(v for k, v in mods.items() if k != 'exe'), overlay_modules=len([k for k in mods if k != 'exe']),
                                 example_sites=['0x%08x' % a for tag, a in r['sites'][:6]],
                                 args={n: c.most_common(5) for n, c in r['args'].items()})
    json.dump(res, open(os.path.join(P0, 'out', 'sony_args.json'), 'w'), indent=1)
    print('targets', len(res), 'with exe sites', sum(1 for v in res.values() if v['exe_sites']), 'with overlay sites', sum(1 for v in res.values() if v['overlay_sites']))
if __name__ == '__main__': main()
