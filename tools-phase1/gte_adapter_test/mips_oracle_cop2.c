/* COPY of PS1/tools-phase1/math_test/mips_oracle.c, extended for the libgte differential test:
 *   - COP2 (MFC2, CFC2, MTC2, CTC2, LWC2, SWC2 and GTE commands) driven by platform/gte.c on a caller-supplied register file
 *   - BREAK (returns -6 and leaves the state at the break)
 *   - a log of every guest store (address, size), so the test can compare written bytes
 *   - an initial register array and a final register snapshot (instead of the junk seed and v0 only)
 *   - the sentinel stack fill is gone (the test places its own stack words)
 * The original file is unchanged. Instruction semantics are otherwise those of the copy. */
#include <stdint.h>
#include <limits.h>

#include "plat_gte.h"

#define MASK 0xffffffffu
#define RAM_MASK 0x1fffffu
#define RAM_LO 0x80000000u
#define RAM_HI 0x80200000u
#define SENTINEL 0x00c0ffeeu

/* Store log, filled by jojo_mips_call. */
#define ORACLE_STORE_CAP 8192u
uint32_t oracle_store_addr[ORACLE_STORE_CAP];
uint8_t oracle_store_size[ORACLE_STORE_CAP];
unsigned oracle_store_n;

static uint32_t sx16(uint32_t x) {
    return (x & 0x8000u) ? (x | 0xffff0000u) : (x & 0xffffu);
}

static int32_t signed32(uint32_t x) {
    return (int32_t)(int64_t)(x & 0x80000000u ? (uint64_t)x - 0x100000000ull : x);
}

static uint32_t sra32(uint32_t x, unsigned n) {
    if (!n) return x;
    return (x >> n) | ((x & 0x80000000u) ? (MASK << (32 - n)) : 0);
}

static uint32_t get32(const uint8_t *mem, uint32_t off) {
    return (uint32_t)mem[off] | ((uint32_t)mem[off + 1] << 8) |
           ((uint32_t)mem[off + 2] << 16) | ((uint32_t)mem[off + 3] << 24);
}

static void put32(uint8_t *mem, uint32_t off, uint32_t v) {
    mem[off] = (uint8_t)v;
    mem[off + 1] = (uint8_t)(v >> 8);
    mem[off + 2] = (uint8_t)(v >> 16);
    mem[off + 3] = (uint8_t)(v >> 24);
}

static uint32_t junk_next(uint32_t *state) {
    *state = *state * 1664525u + 1013904223u;
    return *state;
}

static int log_store(uint32_t addr, unsigned size) {
    if (oracle_store_n >= ORACLE_STORE_CAP) return -7;
    oracle_store_addr[oracle_store_n] = addr;
    oracle_store_size[oracle_store_n] = (uint8_t)size;
    oracle_store_n++;
    return 0;
}

/* Returns 0 on success, -1 on bad PC, -2 on unsupported instruction, -3 on step limit, -4 on unaligned access, -5 on access outside
 * the RAM window, -6 on BREAK, -7 on store-log overflow. On success out[0]/out[1] are $v0/$v1 and regs_out[0..31] is the final file.
 * init_regs[0..31] is the initial file (its $0 is forced to 0). junk_seed drives the register clobber at the BIOS trampolines. */
int jojo_mips_call(uint8_t *mem, uint32_t text_lo, uint32_t text_hi,
                   uint32_t entry, const uint32_t *init_regs, uint32_t junk_seed,
                   plat_gte_state *g, uint32_t *out, uint32_t *regs_out, uint32_t *steps_out) {
    uint32_t r[32], hi = 0, lo = 0, pc = entry, npc = entry + 4u;
    uint32_t steps = 0, state = junk_seed ? junk_seed : 1u;
    unsigned i;
    oracle_store_n = 0;
    for (i = 0; i < 32; ++i) r[i] = init_regs[i];
    r[0] = 0;
    while (pc != SENTINEL) {
        uint32_t cur, ins, op, rs, rt, rd, sh, fn, imm, simm, tgt, addr, off;
        if (pc == 0xa0u || pc == 0xb0u || pc == 0xc0u) {
            static const unsigned clobber[] = {
                1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25
            };
            for (i = 0; i < sizeof clobber / sizeof clobber[0]; ++i)
                r[clobber[i]] = junk_next(&state);
            hi = junk_next(&state); lo = junk_next(&state);
            r[0] = 0;
            pc = r[31]; npc = pc + 4u;
            continue;
        }
        if ((pc & 3u) || pc < text_lo || pc >= text_hi) {
            out[0] = pc; out[1] = npc; return -1;
        }
        if (++steps > 500000u) return -3;
        cur = pc;
        ins = get32(mem, pc & RAM_MASK);
        pc = npc;
        npc += 4u;
        op = ins >> 26;
        rs = (ins >> 21) & 31u;
        rt = (ins >> 16) & 31u;
        rd = (ins >> 11) & 31u;
        sh = (ins >> 6) & 31u;
        fn = ins & 63u;
        imm = ins & 0xffffu;
        simm = sx16(imm);

        if (op == 0) {
            uint64_t p;
            switch (fn) {
            case 0x00: r[rd] = r[rt] << sh; break;
            case 0x02: r[rd] = r[rt] >> sh; break;
            case 0x03: r[rd] = sra32(r[rt], sh); break;
            case 0x04: r[rd] = r[rt] << (r[rs] & 31u); break;
            case 0x06: r[rd] = r[rt] >> (r[rs] & 31u); break;
            case 0x07: r[rd] = sra32(r[rt], r[rs] & 31u); break;
            case 0x08: npc = r[rs]; break;
            case 0x09: { uint32_t dest = r[rs]; r[rd] = cur + 8u; npc = dest; break; }
            case 0x0d: out[0] = cur; out[1] = ins; return -6;
            case 0x10: r[rd] = hi; break;
            case 0x11: hi = r[rs]; break;
            case 0x12: r[rd] = lo; break;
            case 0x13: lo = r[rs]; break;
            case 0x18:
                p = (uint64_t)((int64_t)signed32(r[rs]) * (int64_t)signed32(r[rt]));
                hi = (uint32_t)(p >> 32); lo = (uint32_t)p; break;
            case 0x19:
                p = (uint64_t)r[rs] * r[rt]; hi = (uint32_t)(p >> 32); lo = (uint32_t)p; break;
            case 0x1a: {
                int32_t a = signed32(r[rs]), b = signed32(r[rt]);
                if (b == 0) { lo = a >= 0 ? MASK : 1u; hi = (uint32_t)a; }
                else if (a == INT32_MIN && b == -1) { lo = 0x80000000u; hi = 0; }
                else { int32_t q = a / b; hi = (uint32_t)(a - q * b); lo = (uint32_t)q; }
                break;
            }
            case 0x1b:
                if (!r[rt]) { lo = MASK; hi = r[rs]; }
                else { lo = r[rs] / r[rt]; hi = r[rs] % r[rt]; }
                break;
            case 0x20: case 0x21: r[rd] = r[rs] + r[rt]; break;
            case 0x22: case 0x23: r[rd] = r[rs] - r[rt]; break;
            case 0x24: r[rd] = r[rs] & r[rt]; break;
            case 0x25: r[rd] = r[rs] | r[rt]; break;
            case 0x26: r[rd] = r[rs] ^ r[rt]; break;
            case 0x27: r[rd] = ~(r[rs] | r[rt]); break;
            case 0x2a: r[rd] = signed32(r[rs]) < signed32(r[rt]); break;
            case 0x2b: r[rd] = r[rs] < r[rt]; break;
            default: return -2;
            }
        } else if (op == 1) {
            int take;
            if (rt == 0 || rt == 16) take = signed32(r[rs]) < 0;
            else if (rt == 1 || rt == 17) take = signed32(r[rs]) >= 0;
            else return -2;
            if (rt == 16 || rt == 17) r[31] = cur + 8u;
            if (take) npc = cur + 4u + simm * 4u;
        } else if (op == 2 || op == 3) {
            tgt = ((cur + 4u) & 0xf0000000u) | ((ins & 0x03ffffffu) << 2);
            if (op == 3) r[31] = cur + 8u;
            npc = tgt;
        } else if (op >= 4 && op <= 7) {
            int take = op == 4 ? r[rs] == r[rt] : op == 5 ? r[rs] != r[rt] :
                       op == 6 ? signed32(r[rs]) <= 0 : signed32(r[rs]) > 0;
            if (take) npc = cur + 4u + simm * 4u;
        } else if (op == 8 || op == 9) r[rt] = r[rs] + simm;
        else if (op == 10) r[rt] = signed32(r[rs]) < signed32(simm);
        else if (op == 11) r[rt] = r[rs] < simm;
        else if (op == 12) r[rt] = r[rs] & imm;
        else if (op == 13) r[rt] = r[rs] | imm;
        else if (op == 14) r[rt] = r[rs] ^ imm;
        else if (op == 15) r[rt] = imm << 16;
        else if (op == 0x12) {
            /* COP2. Bit 25 set: GTE command. Otherwise rs selects the transfer. */
            if (ins & (1u << 25)) {
                plat_gte_command(g, ins & 0x1ffffffu);
            } else if (rs == 0) {
                r[rt] = plat_gte_read_data(g, rd);
            } else if (rs == 2) {
                r[rt] = plat_gte_read_ctrl(g, rd);
            } else if (rs == 4) {
                plat_gte_write_data(g, rd, r[rt]);
            } else if (rs == 6) {
                plat_gte_write_ctrl(g, rd, r[rt]);
            } else return -2;
        }
        else if (op == 0x20 || op == 0x21 || op == 0x23 || op == 0x24 ||
                 op == 0x25 || op == 0x28 || op == 0x29 || op == 0x2b ||
                 op == 0x32 || op == 0x3a) {
            unsigned size = (op == 0x20 || op == 0x24 || op == 0x28) ? 1u :
                            (op == 0x21 || op == 0x25 || op == 0x29) ? 2u : 4u;
            addr = r[rs] + simm;
            if (addr & (size - 1u)) return -4;
            if (addr < RAM_LO || addr >= RAM_HI) return -5;
            off = addr & RAM_MASK;
            if (off + size > 0x200000u) return -5;
            if (op == 0x20) r[rt] = (uint32_t)(int32_t)(int8_t)mem[off];
            else if (op == 0x21) r[rt] = (uint32_t)(int32_t)(int16_t)((uint16_t)mem[off] | ((uint16_t)mem[off + 1] << 8));
            else if (op == 0x23) r[rt] = get32(mem, off);
            else if (op == 0x24) r[rt] = mem[off];
            else if (op == 0x25) r[rt] = (uint32_t)mem[off] | ((uint32_t)mem[off + 1] << 8);
            else if (op == 0x32) plat_gte_write_data(g, rt, get32(mem, off));
            else {
                if (log_store(addr, size)) return -7;
                if (op == 0x28) mem[off] = (uint8_t)r[rt];
                else if (op == 0x29) { mem[off] = (uint8_t)r[rt]; mem[off + 1] = (uint8_t)(r[rt] >> 8); }
                else if (op == 0x3a) put32(mem, off, plat_gte_read_data(g, rt));
                else put32(mem, off, r[rt]);
            }
        } else return -2;
        r[0] = 0;
    }
    out[0] = r[2]; out[1] = r[3];
    for (i = 0; i < 32; ++i) regs_out[i] = r[i];
    if (steps_out) *steps_out = steps;
    return 0;
}
