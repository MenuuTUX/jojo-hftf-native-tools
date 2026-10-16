"""Prints the disassembly of a function from the fight RAM image (runs/phase0-001/ram_fight1.bin), with its decompiled pseudocode.

    python3 -I disasm.py 800FD23C [--no-decomp]

Sizes come from ida/decomp/fight/index.tsv. Uses tools-phase0/mips.py (MIPS-I). The image holds the exe and the fight overlays
(AC_MAIN, PL00, PL02X) as loaded in the first fight."""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase0'))
import mips

def main():
    addr = int(sys.argv[1], 16)
    D = os.path.join(HERE, '..', 'ida', 'decomp', 'fight')
    seg = size = None
    for line in open(os.path.join(D, 'index.tsv')):
        c = line.rstrip('\n').split('\t')
        if c[0] != 'addr' and int(c[0], 16) == addr: seg, size = c[1], int(c[3])
    if size is None: sys.exit('unknown function %08X' % addr)
    ram = open(os.path.join(HERE, '..', 'runs', 'phase0-001', 'ram_fight1.bin'), 'rb').read()
    print('// %08X  segment %s  size %d bytes' % (addr, seg, size))
    if '--no-decomp' not in sys.argv:
        print(open(os.path.join(D, seg, '%08x.c' % addr)).read())
    mips.listing(ram, addr, addr + size)

if __name__ == '__main__':
    main()
