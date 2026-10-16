/* Tiny, standalone MIPS-I runner for differential tests against the original
 * SLUS_010.60 helper routines. It executes the original RAM image verbatim. */
#include <stdint.h>
#include <limits.h>

#define MASK 0xffffffffu
#define RAM_MASK 0x1fffffu
#define RAM_LO 0x80000000u
#define RAM_HI 0x80200000u
#define SENTINEL 0x00c0ffeeu
#define STACK_TOP 0x801fff00u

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

/* Returns 0 on success, -1 on bad PC/memory, -2 on unsupported instruction,
 * and -3 on the step limit. out[0:2] are guest v0/v1. */
int jojo_mips_call(uint8_t *mem, uint32_t text_lo, uint32_t text_hi,
                   uint32_t entry, const uint32_t *args, uint32_t v0_in,
                   uint32_t junk_seed, uint32_t *out, uint32_t *steps_out) {
    uint32_t r[32], hi = 0, lo = 0, pc = entry, npc = entry + 4u;
    uint32_t steps = 0, state = junk_seed ? junk_seed : 1u;
    unsigned i;
    for (i = 0; i < 32; ++i) r[i] = junk_next(&state);
    r[0] = 0;
    r[2] = v0_in;
    for (i = 0; i < 4; ++i) r[4 + i] = args[i];
    r[29] = STACK_TOP;
    r[31] = SENTINEL;
    for (i = 0x1ffe00u; i < 0x1fff80u; i += 4u) put32(mem, i, SENTINEL);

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
        else if (op == 0x20 || op == 0x21 || op == 0x23 || op == 0x24 ||
                 op == 0x25 || op == 0x28 || op == 0x29 || op == 0x2b) {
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
            else if (op == 0x28) mem[off] = (uint8_t)r[rt];
            else if (op == 0x29) { mem[off] = (uint8_t)r[rt]; mem[off + 1] = (uint8_t)(r[rt] >> 8); }
            else put32(mem, off, r[rt]);
        } else return -2;
        r[0] = 0;
    }
    out[0] = r[2]; out[1] = r[3];
    if (steps_out) *steps_out = steps;
    return 0;
}
