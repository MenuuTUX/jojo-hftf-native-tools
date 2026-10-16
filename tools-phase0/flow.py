"""Function extent by control flow: from an entry, walk forward; the function ends at the first 'jr ra' (plus delay slot)
that lies at or beyond the furthest forward branch/jump target seen so far. Good for MIPS compiler output; marked as an estimate."""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mips

def extent(ram, entry, limit=0x4000):
    a = entry; far = entry
    while a < entry + limit * 4:
        ins = mips.w(ram, a); op = ins >> 26
        if op in (4, 5, 6, 7) or (op == 1):
            t = a + 4 + mips.sx(ins & 0xFFFF) * 4
            if t > far: far = t
        elif op == 2:
            t = ((ins & 0x3FFFFFF) << 2) | 0x80000000
            if t > a and t < entry + limit * 4 and t > far: far = t
        if op == 0 and (ins & 0x3F) == 8 and ((ins >> 21) & 31) == 31 and a + 4 >= far:
            return a + 8
        a += 4
    return None

def callees(ram, lo, hi):
    out = []
    for a in range(lo, hi, 4):
        ins = mips.w(ram, a)
        if ins >> 26 == 3: out.append(((ins & 0x3FFFFFF) << 2) | 0x80000000)
    return out
