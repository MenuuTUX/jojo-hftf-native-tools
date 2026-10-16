#!/usr/bin/env python3
"""Checks that the differential test can fail: seeds one fault at a time into a scratch copy of hybrid/jojo_gte.c,
builds the test against it, and reports whether the target function's mismatch count is non-zero.

usage: python3 -I mutation_check.py <ram.bin> <work dir> [cases per function, default 3000]
The project file is never modified: every mutant is written under <work dir>."""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
PS1 = os.path.abspath(os.path.join(HERE, "..", ".."))
SRC = os.path.join(PS1, "hybrid", "jojo_gte.c")

# (name, original text, mutated text, function whose result must change)
MUTS = [
    ("sqrt_shift", "sar32(x, (uint32_t)(24 - (int32_t)t2))", "sar32(x, (uint32_t)(25 - (int32_t)t2))", "SquareRoot0"),
    ("sqrt12_sign", "v0 = ((int32_t)t1 < 0) ? (tb >> ((0u - t1) & 31u)) : (tb << (t1 & 31u));",
     "v0 = ((int32_t)t1 < 0) ? (tb << ((0u - t1) & 31u)) : (tb << (t1 & 31u));", "SquareRoot12"),
    ("norm_v0", "v0 = gte_norm3(cpu, &s, x, o, &lz);", "v0 = 0u; gte_norm3(cpu, &s, x, o, &lz);", "VectorNormal"),
    ("scale_lo_mul", "wr_w(cpu, a0 + 0x04u, gte_mat_pack(rd_w(cpu, a0 + 0x04u), vx, vy));",
     "wr_w(cpu, a0 + 0x04u, gte_mat_pack(rd_w(cpu, a0 + 0x04u), vz, vy));", "ScaleMatrixL"),
    ("scale_last", "wr_w(cpu, a0 + 0x10u, sar32(mul32(sext16(rd_w(cpu, a0 + 0x10u)), vz), 12u));\n        cpu->gpr[2] = a0;\n    }\n    jojo_cycles_charge(JOJO_GTE_CYCLES); DONE(0x8003A1B0);",
     "wr_w(cpu, a0 + 0x10u, sar32(mul32(sext16(rd_w(cpu, a0 + 0x10u)), vz), 13u));\n        cpu->gpr[2] = a0;\n    }\n    jojo_cycles_charge(JOJO_GTE_CYCLES); DONE(0x8003A1B0);", "ScaleMatrix"),
    ("setrot_order", "plat_gte_write_ctrl(&s, 2, rd_w(cpu, a0 + 8u));", "plat_gte_write_ctrl(&s, 2, rd_w(cpu, a0 + 12u));", "SetRotMatrix"),
    ("transmat_off", "plat_gte_write_ctrl(&s, 6, rd_w(cpu, a0 + 0x18u));", "plat_gte_write_ctrl(&s, 6, rd_w(cpu, a0 + 0x1Cu));", "SetTransMatrix"),
    ("geomoff_shift", "plat_gte_write_ctrl(&s, 25, a1 << 16);", "plat_gte_write_ctrl(&s, 25, a1 << 15);", "SetGeomOffset"),
    ("outer_restore", "plat_gte_write_ctrl(&s, 4, keep4);", "plat_gte_write_ctrl(&s, 4, 0u);", "OuterProduct12"),
    ("rtp_flag", "cpu->gpr[2] = sar32(sz3, 2u);\n    }\n    jojo_cycles_charge(JOJO_GTE_CYCLES); DONE(0x8003A7E0);",
     "cpu->gpr[2] = sar32(sz3, 1u);\n    }\n    jojo_cycles_charge(JOJO_GTE_CYCLES); DONE(0x8003A7E0);", "RotTransPers"),
    ("nclip_arg", "plat_gte_write_data(&s, 14, a2);\n        plat_gte_write_data(&s, 13, a1);",
     "plat_gte_write_data(&s, 14, a1);\n        plat_gte_write_data(&s, 13, a2);", "NormalClip"),
    ("rtp4_flag_or", "wr_w(cpu, pf, flag2 | flag1);", "wr_w(cpu, pf, flag2 & flag1);", "RotTransPers4"),
    ("rotm_m01", "wr_h(cpu, m + 0x02u, NP12(sz, cy));", "wr_h(cpu, m + 0x02u, P12(sz, cy));", "RotMatrix"),
    ("rotmz_m20", "wr_h(cpu, m + 0x0Cu, 0u - sy);", "wr_h(cpu, m + 0x0Cu, sy);", "RotMatrixZYX"),
    ("ratan_nobreak", "if (d == -1 && n == INT32_MIN) return 0;", "", "ratan2"),
    ("ratan_negx", "if (negx) v = 2048u - v;", "if (negx) v = 2047u - v;", "ratan2"),
    ("rsin_neg", "cpu->gpr[2] = (a0 & 0x80000000u) ? 0u - gte_sin12(cpu, (0u - a0) & 0xFFFu) : gte_sin12(cpu, a0 & 0xFFFu);",
     "cpu->gpr[2] = (a0 & 0x80000000u) ? gte_sin12(cpu, (0u - a0) & 0xFFFu) : gte_sin12(cpu, a0 & 0xFFFu);", "rsin"),
    ("rcos_tbl", "if (a < 3073u) return 0u - rd_h(cpu, 0x8005C2E0u + 2u * (3072u - a));",
     "if (a < 3073u) return 0u - rd_h(cpu, 0x8005C2E0u + 2u * (3071u - a));", "rcos"),
]


def main():
    if len(sys.argv) not in (3, 4):
        raise SystemExit(__doc__)
    ram, work = os.path.abspath(sys.argv[1]), os.path.abspath(sys.argv[2])
    cases = sys.argv[3] if len(sys.argv) == 4 else "3000"
    text = open(SRC).read()
    t = os.path.join(HERE)
    caught = 0
    for name, old, new, fn in MUTS:
        if text.count(old) != 1:
            print("%-14s SKIP mutation text found %d times" % (name, text.count(old)), flush=True)
            continue
        d = os.path.join(work, name)
        os.makedirs(d, exist_ok=True)
        mut = os.path.join(d, "jojo_gte.c")
        with open(mut, "w") as f:
            f.write(text.replace(old, new))
        exe = os.path.join(d, "gte_adapter_test")
        subprocess.run(["clang", "-std=c99", "-O2", "-Wno-unused-parameter", "-I", os.path.join(t, "stub"),
                        "-I", os.path.join(PS1, "hybrid"), "-I", os.path.join(PS1, "platform"),
                        os.path.join(t, "gte_adapter_test.c"), os.path.join(t, "stub_core.c"),
                        os.path.join(t, "mips_oracle_cop2.c"), mut, os.path.join(PS1, "platform", "plat_gte.c"), "-o", exe],
                       check=True, capture_output=True)
        out = subprocess.run([exe, ram, "80010000", "80099800", cases, "20261013"], capture_output=True, text=True).stdout
        rows = [json.loads(l[7:]) for l in out.splitlines() if l.startswith("RESULT ")]
        row = [r for r in rows if r["fn"] == fn][0]
        mis = sum(row["mismatch"].values()) + row["break_fallback_bad"]
        verdict = "CAUGHT" if mis else "NOT CAUGHT"
        caught += 1 if mis else 0
        print("%-14s target=%-14s mismatches=%6d compared=%d %s" % (name, fn, mis, row["compared"], verdict), flush=True)
    print("SUMMARY caught=%d of %d seeded faults (see ratan_nobreak: the guarded branch is unreachable after the sign fold)"
          % (caught, len(MUTS)), flush=True)


if __name__ == "__main__":
    main()
