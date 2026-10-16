"""Clean census of animation streams in a character module (claim A2).
Stream starts = constants passed in a1 at 'jal 0x800268BC' (set_anim) call sites, resolved by a short backwards scan for
lui/addiu|ori; plus every target found while walking (JUMP, CALL, JNZ, JZ, JREL, JTABLE words). Walk follows the VM rules in ANIMATION_FORMAT.md.
usage: python3 -I animwalk.py PL00 [--dump]"""
import sys, os, struct, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mips

SET_ANIM = 0x800268BC
def load_module(name):
    base = 0x800DF000
    return mips.build_image([('SLUS_010.60', 0x80010000), ('M/%s.BIN' % name, base)]), base

def start_constants(ram, lo, hi):
    out = []
    for a in range(lo, hi, 4):
        ins = mips.w(ram, a)
        if ins >> 26 == 3 and (((ins & 0x3FFFFFF) << 2) | 0x80000000) == SET_ANIM:
            # a1 = reg 5; scan back up to 10 instr (and the delay slot) for the lui/addiu pair that builds it
            hi_v = None; val = None
            for b in range(a + 4, a - 44, -4):
                i2 = mips.w(ram, b); op = i2 >> 26; rt = (i2 >> 16) & 31; rs = (i2 >> 21) & 31
                if op in (9, 13) and rt == 5:       # addiu/ori a1, rs, imm
                    imm = i2 & 0xFFFF; imm = mips.sx(imm) if op == 9 else imm
                    # find lui for rs
                    for c in range(b - 4, b - 40, -4):
                        i3 = mips.w(ram, c)
                        if i3 >> 26 == 15 and ((i3 >> 16) & 31) == rs:
                            val = (((i3 & 0xFFFF) << 16) + imm) & 0xFFFFFFFF; break
                    break
                if op == 15 and rt == 5: val = (i2 & 0xFFFF) << 16; break
            out.append((a, val))
    return out

def u8(r, a): return r[a & 0x1FFFFF]
def u16(r, a): return struct.unpack_from('<H', r, a & 0x1FFFFF)[0]
def u32(r, a): return struct.unpack_from('<I', r, a & 0x1FFFFF)[0]

def walk(ram, starts, lo, hi, limit=200000):
    seen = set(); q = list(starts); recs = []; bad = []
    inmod = lambda x: lo <= x < hi
    while q and len(recs) < limit:
        p = q.pop()
        while inmod(p) and p not in seen:
            seen.add(p); b = u8(ram, p)
            c = 0 if b & 0x80 else (2 if b & 0x40 else b)
            if c == 0:
                L = b & 0x2F; recs.append((p, 'FRAME', L))
                if L < 10: bad.append((p, 'FRAME short len %d' % L)); break
                p += L
            elif c == 2:
                L = b & 0x2F; recs.append((p, 'FRAME_SHORT', L))
                if L < 6: bad.append((p, 'FRAME_SHORT len %d' % L)); break
                p += L
            elif c == 1:
                t = (u16(ram, p + 4) << 16) + u16(ram, p + 6); recs.append((p, 'JUMP', 8))
                if inmod(t): q.append(t)
                break
            elif c in (3, 4):
                q0 = p + (2 if p & 3 else 0); t = u32(ram, q0 + 4); recs.append((p, 'JNZ' if c == 3 else 'JZ', u8(ram, p + 1)))
                if inmod(t): q.append(t)
                s = u8(ram, p + 1)
                if s == 0: bad.append((p, 'zero skip')); break
                p += s + (2 if p & 3 else 0)
            elif c in (5, 6, 7, 8, 9, 10, 13, 15, 16, 17, 18, 19):
                s = u8(ram, p + 1); recs.append((p, 'CMD%d' % c, s))
                if s == 0: bad.append((p, 'zero skip cmd%d' % c)); break
                p += s
            elif c == 11:
                t = (u16(ram, p + 4) << 16) + u16(ram, p + 6); recs.append((p, 'CALL', 8))
                if inmod(t): q.append(t)
                p += 8
            elif c == 12: recs.append((p, 'RET', 1)); break
            elif c == 14:
                s = u8(ram, p + 1); recs.append((p, 'JTABLE', s)); tb = p + s + (2 if p & 3 else 0)
                k = 0
                while k < 64:
                    t = u32(ram, tb + 4 * k)
                    if not inmod(t): break
                    q.append(t); k += 1
                break
            elif c == 20:
                t = p + mips.sx(u16(ram, p + 6)) + 4; recs.append((p, 'JREL', 8))
                if inmod(t): q.append(t)
                break
            else: bad.append((p, 'bad command byte %02x' % b)); break
    return recs, bad

if __name__ == '__main__':
    name = sys.argv[1]
    ram, base = load_module(name)
    n = os.path.getsize if False else None
    import disc
    size = disc.by_path('M/%s.BIN' % name)['bytes']; lo, hi = base, base + size
    sc = start_constants(ram, lo, hi)
    starts = sorted({v for _, v in sc if v and lo <= v < hi})
    print('set_anim call sites in module:', len(sc), ' resolved constant stream starts:', len(starts), ' unresolved:', sum(1 for _, v in sc if not v or not (lo <= v < hi)))
    recs, bad = walk(ram, starts, lo, hi)
    c = collections.Counter((k, l) for _, k, l in recs if k in ('FRAME', 'FRAME_SHORT'))
    print('records walked:', len(recs), ' stream faults:', len(bad))
    print('frame record lengths:', sorted(c.items(), key=lambda x: -x[1]))
    print('first faults:', bad[:5])

def candidate_starts(ram, lo, hi, code_end):
    """Pointer words in the module whose target lies in the data part (>= code_end) and whose stream walks with no fault."""
    cands = set()
    for a in range(lo, hi, 4):
        v = mips.w(ram, a)
        if code_end <= v < hi and u8(ram, v) not in (0,):
            cands.add(v)
    good = []
    for v in sorted(cands):
        recs, bad = walk(ram, [v], lo, hi, limit=4000)
        if recs and not bad and recs[0][1] in ('FRAME', 'FRAME_SHORT', 'JUMP', 'CMD6', 'CMD5', 'CALL', 'CMD7', 'JNZ', 'JZ'):
            good.append((v, recs))
    return good
