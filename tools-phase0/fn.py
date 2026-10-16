"""usage: python3 -I fn.py <addr hex> [more addrs]   Disassembles the function containing each address (AC_MAIN + PL00 + exe images)."""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mips, cg
ram = mips.build_image([('SLUS_010.60', 0x80010000), ('M/AC_MAIN.BIN', 0x800A6400), ('M/PL00.BIN', 0x800DF000)])
R = [(0x80010000, 0x800540D4), (0x800A6400, 0x800DAF00), (0x800DF000, 0x800F4000)]
st, edges, calls, owner = cg.build(ram, R)
def show(a):
    o = owner(a); nxt = [s for s in st if s > o][0]
    print('; function %08x..%08x (%d instr), callers: %s' % (o, nxt, (nxt - o) // 4, ', '.join('%x' % f for _, f, t in calls if t == o)[:200]))
    mips.listing(ram, o, nxt)
if __name__ == '__main__':
    for a in sys.argv[1:]: show(int(a, 16)); print()
