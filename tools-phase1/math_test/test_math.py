#!/usr/bin/env python3
"""Bit-exact native math checks against the original SLUS_010.60 MIPS code.

The C runner in mips_oracle.c interprets the original executable image; it does
not reproduce the math algorithms. Each entry point gets its own operand count.
"""
import argparse
import ctypes
import os
import random
import struct
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
PS1 = ROOT / "ps1-port"
PHASE0 = PS1 / "tools-phase0"
MATH_C = PS1 / "platform" / "plat_math.c"
MATH_H = PS1 / "platform"
ORACLE_C = HERE / "mips_oracle.c"

U32 = ctypes.c_uint32
I32 = ctypes.c_int32
U8P = ctypes.POINTER(ctypes.c_uint8)
U32P = ctypes.POINTER(U32)

F32_BOUNDARY = [
    0x00000000, 0x80000000, 0x00000001, 0x007fffff, 0x00800000, 0x00800001,
    0x3f000000, 0x3f7fffff, 0x3f800000, 0x3f800001, 0xbf800000, 0xbf800001,
    0x4effffff, 0x4f000000, 0xcf000000, 0xcf000001, 0x4f000001,
    0x7f7fffff, 0xff7fffff, 0x7f800000, 0xff800000, 0x7fc00000, 0xffc00000,
    0x7f800001, 0x7fffffff, 0xff800001, 0xffffffff, 0x33800000, 0xb3800000,
]
F64_BOUNDARY = [
    0x0000000000000000, 0x8000000000000000, 0x0000000000000001,
    0x000fffffffffffff, 0x0010000000000000, 0x0010000000000001,
    0x3fefffffffffffff, 0x3ff0000000000000, 0x3ff0000000000001,
    0xbff0000000000000, 0x41dfffffffffffff, 0x41e0000000000000,
    0xc1e0000000000000, 0x41efffffffe00000, 0xc1efffffffe00000,
    0x7fefffffffffffff, 0xffefffffffffffff, 0x7ff0000000000000,
    0xfff0000000000000, 0x7ff8000000000000, 0xfff8000000000000,
    0x7ff0000000000001, 0x7fffffffffffffff, 0xffffffffffffffff,
]
I32_BOUNDARY = [
    0, 1, -1, 2, -2, 0x7fffffff, -0x80000000, 0x00ffffff,
    0x01000000, 0x01000001, -0x01000000, -0x01000001,
    0x3fffffff, -0x40000000, 0x40000001, -0x40000001,
]

ROUTINES = [
    ("d020", 0x8003d020, 2, "f32_add"),
    ("d1d0", 0x8003d1d0, 2, "f32_ne"),
    ("d200", 0x8003d200, 2, "f64_i32"),
    ("d3c0", 0x8003d3c0, 1, "f32_i32"),
    ("d470", 0x8003d470, 1, "i32_f64"),
    ("d650", 0x8003d650, 1, "i32_f32"),
    ("d720", 0x8003d720, 2, "f32_mul"),
    ("d860", 0x8003d860, 4, "f64_sub"),
    ("dc00", 0x8003dc00, 2, "fragment"),
    ("ddc0", 0x8003ddc0, 2, "f32_sub"),
]


def compile_oracles():
    out = Path("/tmp/jojo_phase1_math_test.so")
    subprocess.run([
        os.environ.get("CC", "cc"), "-shared", "-fPIC", "-O3", "-std=c99",
        "-I", str(MATH_H), str(MATH_C), str(ORACLE_C), "-o", str(out),
    ], check=True)
    return ctypes.CDLL(str(out))


def load_reference_image():
    sys.path.insert(0, str(PHASE0))
    import disc
    import mips

    exe = disc.read_path("SLUS_010.60")
    text_lo, text_size = struct.unpack_from("<II", exe, 0x18)
    return mips.build_image([("SLUS_010.60", 0x80010000)]), text_lo, text_lo + text_size


def configure(lib):
    lib.jojo_mips_call.argtypes = [U8P, U32, U32, U32, U32P, U32, U32, U32P, U32P]
    lib.jojo_mips_call.restype = ctypes.c_int
    for name in ("plat_sf_add_f32", "plat_sf_ne_f32", "plat_sf_mul_f32", "plat_sf_sub_f32"):
        fn = getattr(lib, name)
        fn.argtypes = [U32, U32]
        fn.restype = U32
    lib.plat_sf_f64_to_i32.argtypes = [U32, U32]
    lib.plat_sf_f64_to_i32.restype = I32
    lib.plat_sf_f32_to_i32.argtypes = [U32]
    lib.plat_sf_f32_to_i32.restype = I32
    lib.plat_sf_i32_to_f32.argtypes = [U32]
    lib.plat_sf_i32_to_f32.restype = U32
    lib.plat_sf_i32_to_f64.argtypes = [U32, U32P, U32P]
    lib.plat_sf_sub_f64.argtypes = [U32, U32, U32, U32, U32P, U32P]
    lib.plat_sf_fragment_dc00.argtypes = [U32, U32P, U32P]


def word64(value):
    return value & 0xffffffff, (value >> 32) & 0xffffffff


def test_args(name, i, rng):
    if name in ("d020", "d1d0", "d720", "ddc0"):
        if i < len(F32_BOUNDARY) ** 2:
            return (F32_BOUNDARY[i % len(F32_BOUNDARY)],
                    F32_BOUNDARY[(i // len(F32_BOUNDARY)) % len(F32_BOUNDARY)]), rng.getrandbits(32)
        return (rng.getrandbits(32), rng.getrandbits(32)), rng.getrandbits(32)
    if name == "d200":
        value = F64_BOUNDARY[i % len(F64_BOUNDARY)] if i < len(F64_BOUNDARY) else rng.getrandbits(64)
        return word64(value), rng.getrandbits(32)
    if name == "d3c0":
        value = F32_BOUNDARY[i % len(F32_BOUNDARY)] if i < len(F32_BOUNDARY) else rng.getrandbits(32)
        return (value,), rng.getrandbits(32)
    if name in ("d470", "d650"):
        value = I32_BOUNDARY[i % len(I32_BOUNDARY)] if i < len(I32_BOUNDARY) else rng.getrandbits(32)
        return (value & 0xffffffff,), rng.getrandbits(32)
    if name == "d860":
        if i < len(F64_BOUNDARY) ** 2:
            a = F64_BOUNDARY[i % len(F64_BOUNDARY)]
            b = F64_BOUNDARY[(i // len(F64_BOUNDARY)) % len(F64_BOUNDARY)]
        else:
            a, b = rng.getrandbits(64), rng.getrandbits(64)
        return (*word64(a), *word64(b)), rng.getrandbits(32)
    # dc00 returns v0=0, v1=the incoming v0; exercise named edge words first.
    v0 = F32_BOUNDARY[i] if i < len(F32_BOUNDARY) else rng.getrandbits(32)
    return (rng.getrandbits(32), rng.getrandbits(32)), v0


def boundary_count(name):
    if name in ("d020", "d1d0", "d720", "ddc0"):
        return len(F32_BOUNDARY) ** 2
    if name == "d200": return len(F64_BOUNDARY)
    if name == "d3c0": return len(F32_BOUNDARY)
    if name in ("d470", "d650"): return len(I32_BOUNDARY)
    if name == "d860": return len(F64_BOUNDARY) ** 2
    return len(F32_BOUNDARY)


def native_result(lib, name, args, v0):
    if name == "d020": return lib.plat_sf_add_f32(*args)
    if name == "d1d0": return lib.plat_sf_ne_f32(*args)
    if name == "d200": return lib.plat_sf_f64_to_i32(*args) & 0xffffffff
    if name == "d3c0": return lib.plat_sf_f32_to_i32(args[0]) & 0xffffffff
    if name == "d470":
        lo, hi = U32(), U32()
        lib.plat_sf_i32_to_f64(args[0], ctypes.byref(lo), ctypes.byref(hi))
        return lo.value, hi.value
    if name == "d650": return lib.plat_sf_i32_to_f32(args[0])
    if name == "d720": return lib.plat_sf_mul_f32(*args)
    if name == "d860":
        lo, hi = U32(), U32()
        lib.plat_sf_sub_f64(*args, ctypes.byref(lo), ctypes.byref(hi))
        return lo.value, hi.value
    if name == "dc00":
        lo, hi = U32(), U32()
        lib.plat_sf_fragment_dc00(v0, ctypes.byref(lo), ctypes.byref(hi))
        return lo.value, hi.value
    return lib.plat_sf_sub_f32(*args)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--per-routine", type=int, default=1_000_000,
                        help="independent operand count for each entry point (default: 1,000,000)")
    parser.add_argument("--seed", type=lambda x: int(x, 0), default=20261012)
    parser.add_argument("--only", nargs="*", choices=[row[0] for row in ROUTINES])
    args_ns = parser.parse_args()
    if args_ns.per_routine < 1:
        parser.error("--per-routine must be positive")

    lib = compile_oracles()
    configure(lib)
    ram, text_lo, text_hi = load_reference_image()
    ram_ptr = (ctypes.c_uint8 * len(ram)).from_buffer(ram)
    args_buf, out_buf, steps_buf = (U32 * 4)(), (U32 * 2)(), U32()
    selected = set(args_ns.only or [row[0] for row in ROUTINES])
    failures = 0

    for name, entry, nargs, native_name in ROUTINES:
        if name not in selected:
            continue
        rng = random.Random(args_ns.seed ^ entry)
        compared = 0
        errors = 0
        mismatch_count = 0
        mismatches = []
        for i in range(args_ns.per_routine):
            in_args, v0 = test_args(name, i, rng)
            for j in range(4): args_buf[j] = in_args[j] if j < nargs else 0
            status = lib.jojo_mips_call(ram_ptr, text_lo, text_hi, entry, args_buf,
                                        v0, (args_ns.seed + i + entry) & 0xffffffff,
                                        out_buf, ctypes.byref(steps_buf))
            if status:
                errors += 1
                if len(mismatches) < 3:
                    mismatches.append({"kind": "oracle_error", "status": status, "case": i,
                                       "pc": f"0x{out_buf[0]:08x}", "npc": f"0x{out_buf[1]:08x}"})
                continue
            ref = ((out_buf[0], out_buf[1]) if name in ("d470", "d860", "dc00")
                   else out_buf[0])
            got = native_result(lib, name, in_args, v0)
            if got != ref:
                mismatch_count += 1
                if len(mismatches) < 5:
                    mismatches.append({
                        "kind": "mismatch", "case": i,
                        "args": [f"0x{x:08x}" for x in in_args],
                        "v0": f"0x{v0:08x}", "native": got,
                        "mips": ref,
                    })
            compared += 1
        edge_count = min(args_ns.per_routine, boundary_count(name))
        print({"routine": name, "native": native_name, "seed": hex(args_ns.seed ^ entry),
               "requested": args_ns.per_routine, "compared": compared,
               "boundary_compared": min(edge_count, compared),
               "random_compared": max(0, compared - edge_count),
               "oracle_errors": errors, "mismatches": mismatch_count,
               "first_differences": mismatches}, flush=True)
        if errors or mismatch_count or compared != args_ns.per_routine:
            failures += 1
    return 1 if failures else 0


if __name__ == "__main__":
    raise SystemExit(main())
