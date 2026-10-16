#!/usr/bin/env python3
"""Writes the 2 MiB RAM image of SLUS_010.60 (the original code the oracle runs) and the text bounds.

usage: python3 -I prep_image.py <out_ram.bin> [<out_text.env>]

The image is built with tools-phase0/mips.py (SLUS_010.60 at 0x80010000, same loader as math_test/test_math.py).
Prints the lookup-table anchors the libgte wrappers read, so a bad image shows up before the differential run."""
import math
import os
import struct
import sys

sys.dont_write_bytecode = True  # do not write __pycache__ into tools-phase0
HERE = os.path.dirname(os.path.abspath(__file__))
PS1 = os.path.abspath(os.path.join(HERE, "..", ".."))
sys.path.insert(0, os.path.join(PS1, "tools-phase0"))

import disc  # noqa: E402
import mips  # noqa: E402


def main():
    if len(sys.argv) not in (2, 3):
        raise SystemExit(__doc__)
    out_ram = sys.argv[1]
    out_env = sys.argv[2] if len(sys.argv) == 3 else os.path.join(os.path.dirname(os.path.abspath(out_ram)), "text.env")
    ram = mips.build_image([("SLUS_010.60", 0x80010000)])
    exe = disc.read_path("SLUS_010.60")
    text_lo, text_size = struct.unpack_from("<II", exe, 0x18)
    text_hi = text_lo + text_size
    with open(out_ram, "wb") as f:
        f.write(bytes(ram))
    with open(out_env, "w") as f:
        f.write("TEXT_LO=%08x\nTEXT_HI=%08x\n" % (0x80000000 | text_lo, 0x80000000 | text_hi))

    def h(a):
        return struct.unpack_from("<h", ram, a & 0x1FFFFF)[0]

    def w(a):
        return struct.unpack_from("<I", ram, a & 0x1FFFFF)[0]

    sin_ok = all(h(0x8005C2E0 + 2 * k) == round(math.sin(2 * math.pi * k / 4096) * 4096) or abs(
        h(0x8005C2E0 + 2 * k) - math.sin(2 * math.pi * k / 4096) * 4096) <= 1 for k in range(0, 1025, 16))
    print("text=[%08x,%08x) bytes=%d" % (0x80000000 | text_lo, 0x80000000 | text_hi, len(ram)))
    print("sin 0x8005C2E0[0..4]=%s sin_table_matches_quarter_wave=%s" % ([h(0x8005C2E0 + 2 * k) for k in range(5)], sin_ok))
    print("cos-sin pair 0x8005CE20[0]=%08x [1024]=%08x" % (w(0x8005CE20), w(0x8005CE20 + 4 * 1024)))
    print("sqrt 0x8005CB00[0]=%d 0x8005CC94[0]=%d ratan 0x80060E20[0]=%d [1023]=%d" % (
        h(0x8005CB00), h(0x8005CC94), h(0x80060E20), h(0x80060E20 + 2 * 1023)))
    print("wrote", out_ram, "and", out_env)


if __name__ == "__main__":
    main()
