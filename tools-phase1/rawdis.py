"""usage: python3 -I rawdis.py <lo hex> <hi hex>   Raw disassembly of an address range of the exe (and AC_MAIN/PL00 images) with mips.py.
Used to read library functions without relying on fn.py's function-start guess (leaf functions have no prologue)."""
import sys, os
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'tools-phase0'))
import mips
ram = mips.build_image([('SLUS_010.60', 0x80010000), ('M/AC_MAIN.BIN', 0x800A6400), ('M/PL00.BIN', 0x800DF000)])
if __name__ == '__main__':
    mips.listing(ram, int(sys.argv[1], 16), int(sys.argv[2], 16))
