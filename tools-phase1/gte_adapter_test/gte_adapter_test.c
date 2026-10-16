/* Differential test: hybrid/jojo_gte.c (native wrappers) against the original SLUS_010.60 code.
 *
 * Oracle: mips_oracle_cop2.c runs the original MIPS at the wrapped entry, with COP2 driven by platform/gte.c.
 * Wrapper: the func_XXXXXXXX entry from hybrid/jojo_gte.c, run on a CPUState whose memory callbacks use a second copy of the RAM image.
 * Both start from the same registers, operand memory and COP2 state. Each case compares:
 *   - $v0, the callee-saved registers ($s0-$s7, $gp, $sp, $fp, $ra) and the final PC (must be the return address)
 *   - the COP2 data and control registers (64 words)
 *   - the guest bytes written: the set of written bytes and their final values, on both sides
 *   - whether the wrapper fell back to the LLE body (must not, except where the original executes break)
 * A break in the original (ratan2 divide by zero or -1 into 0x80000000) must make the wrapper fall back.
 * Scratch registers ($v1, $at, $t0-$t9, $a0-$a3) are not compared: the calling convention does not promise them.
 *
 * Usage: gte_adapter_test <ram.bin> <text_lo hex> <text_hi hex> <cases per function> <seed hex>
 * ram.bin is the 2 MiB RAM image written by prep_image.py (SLUS_010.60 loaded at 0x80010000). */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cpu_state.h"
#include "plat_gte.h"

#define RAM_SIZE 0x200000u
#define RAM_MASK_ 0x1fffffu
#define SENTINEL 0x00c0ffeeu
#define STACK_TOP 0x801E0000u
#define STK_SIZE 0x100u
#define OP_BASE 0x80180000u
#define OP_SIZE 0x200u

typedef void (*wrap_fn)(CPUState *cpu);

/* oracle (mips_oracle_cop2.c) */
int jojo_mips_call(uint8_t *mem, uint32_t text_lo, uint32_t text_hi, uint32_t entry, const uint32_t *init_regs,
                   uint32_t junk_seed, plat_gte_state *g, uint32_t *out, uint32_t *regs_out, uint32_t *steps_out);
extern uint32_t oracle_store_addr[];
extern uint8_t oracle_store_size[];
extern unsigned oracle_store_n;

/* wrappers (hybrid/jojo_gte.c) */
void func_80039A90(CPUState *cpu); void func_80039B60(CPUState *cpu); void func_80039C90(CPUState *cpu);
void func_80039DC0(CPUState *cpu); void func_80039FD0(CPUState *cpu); void func_8003A070(CPUState *cpu);
void func_8003A1B0(CPUState *cpu); void func_8003A2F0(CPUState *cpu); void func_8003A380(CPUState *cpu);
void func_8003A3C0(CPUState *cpu); void func_8003A3E0(CPUState *cpu); void func_8003A714(CPUState *cpu);
void func_8003A7E0(CPUState *cpu); void func_8003A810(CPUState *cpu); void func_8003A840(CPUState *cpu);
void func_8003A970(CPUState *cpu); void func_8003AC00(CPUState *cpu); void func_8003BFA0(CPUState *cpu);

/* hooks (stub_core.c) */
extern int g_piece_on;
extern unsigned g_lle_calls;
extern uint32_t g_lle_last;
extern uint64_t g_cycles_charged;

enum kind { K_ANGLE, K_SQRT, K_NORM, K_SCALE, K_MWORDS, K_ARGS2, K_ARGS1, K_OUTER, K_RTP, K_NCLIP, K_RTP4, K_ROTM, K_RATAN };

struct fn_desc {
    const char *name;
    uint32_t addr;
    wrap_fn wrap;
    int kind;
};

static const struct fn_desc FNS[] = {
    {"rsin", 0x80039A90u, func_80039A90, K_ANGLE},
    {"rcos", 0x80039B60u, func_80039B60, K_ANGLE},
    {"SquareRoot0", 0x80039C90u, func_80039C90, K_SQRT},
    {"VectorNormal", 0x80039DC0u, func_80039DC0, K_NORM},
    {"SquareRoot12", 0x80039FD0u, func_80039FD0, K_SQRT},
    {"ScaleMatrixL", 0x8003A070u, func_8003A070, K_SCALE},
    {"ScaleMatrix", 0x8003A1B0u, func_8003A1B0, K_SCALE},
    {"SetRotMatrix", 0x8003A2F0u, func_8003A2F0, K_MWORDS},
    {"SetTransMatrix", 0x8003A380u, func_8003A380, K_MWORDS},
    {"SetGeomOffset", 0x8003A3C0u, func_8003A3C0, K_ARGS2},
    {"SetGeomScreen", 0x8003A3E0u, func_8003A3E0, K_ARGS1},
    {"OuterProduct12", 0x8003A714u, func_8003A714, K_OUTER},
    {"RotTransPers", 0x8003A7E0u, func_8003A7E0, K_RTP},
    {"NormalClip", 0x8003A810u, func_8003A810, K_NCLIP},
    {"RotTransPers4", 0x8003A840u, func_8003A840, K_RTP4},
    {"RotMatrix", 0x8003A970u, func_8003A970, K_ROTM},
    {"RotMatrixZYX", 0x8003AC00u, func_8003AC00, K_ROTM},
    {"ratan2", 0x8003BFA0u, func_8003BFA0, K_RATAN},
};
#define NFN ((int)(sizeof FNS / sizeof FNS[0]))

/* ---- memory: base image, oracle copy, wrapper copy ---- */

static uint8_t base_ram[RAM_SIZE], o_ram[RAM_SIZE], w_ram[RAM_SIZE];
static uint8_t o_mark[RAM_SIZE], w_mark[RAM_SIZE];
static unsigned w_oob;

typedef struct { uint32_t addr; uint8_t size; } wlog_t;
static wlog_t w_log[8192];
static unsigned w_nlog;
static int w_log_full;

static uint32_t woff(uint32_t a) {
    if (a < 0x80000000u || a >= 0x80200000u) w_oob++;
    return a & RAM_MASK_;
}

static void w_note(uint32_t a, uint8_t size) {
    if (w_nlog >= sizeof w_log / sizeof w_log[0]) { w_log_full = 1; return; }
    w_log[w_nlog].addr = a;
    w_log[w_nlog].size = size;
    w_nlog++;
}

static uint32_t h_read_word(uint32_t a) {
    uint32_t o = woff(a);
    return (uint32_t)w_ram[o] | ((uint32_t)w_ram[(o + 1) & RAM_MASK_] << 8) |
           ((uint32_t)w_ram[(o + 2) & RAM_MASK_] << 16) | ((uint32_t)w_ram[(o + 3) & RAM_MASK_] << 24);
}

static void h_write_word(uint32_t a, uint32_t v) {
    uint32_t o = woff(a);
    w_note(a, 4);
    w_ram[o] = (uint8_t)v;
    w_ram[(o + 1) & RAM_MASK_] = (uint8_t)(v >> 8);
    w_ram[(o + 2) & RAM_MASK_] = (uint8_t)(v >> 16);
    w_ram[(o + 3) & RAM_MASK_] = (uint8_t)(v >> 24);
}

static uint16_t h_read_half(uint32_t a) {
    uint32_t o = woff(a);
    return (uint16_t)(w_ram[o] | (w_ram[(o + 1) & RAM_MASK_] << 8));
}

static void h_write_half(uint32_t a, uint16_t v) {
    uint32_t o = woff(a);
    w_note(a, 2);
    w_ram[o] = (uint8_t)v;
    w_ram[(o + 1) & RAM_MASK_] = (uint8_t)(v >> 8);
}

static uint8_t h_read_byte(uint32_t a) { return w_ram[woff(a)]; }

static void h_write_byte(uint32_t a, uint8_t v) {
    uint32_t o = woff(a);
    w_note(a, 1);
    w_ram[o] = v;
}

/* Operand setup: the same bytes go into both copies. Not logged; the setup areas are restored from base after each case. */
static void put_both(uint32_t a, uint32_t v) {
    uint32_t o = a & RAM_MASK_;
    o_ram[o] = w_ram[o] = (uint8_t)v;
    o_ram[(o + 1) & RAM_MASK_] = w_ram[(o + 1) & RAM_MASK_] = (uint8_t)(v >> 8);
    o_ram[(o + 2) & RAM_MASK_] = w_ram[(o + 2) & RAM_MASK_] = (uint8_t)(v >> 16);
    o_ram[(o + 3) & RAM_MASK_] = w_ram[(o + 3) & RAM_MASK_] = (uint8_t)(v >> 24);
}

static void restore_setup_areas(void) {
    uint32_t o1 = OP_BASE & RAM_MASK_, o2 = STACK_TOP & RAM_MASK_;
    memcpy(o_ram + o1, base_ram + o1, OP_SIZE);
    memcpy(w_ram + o1, base_ram + o1, OP_SIZE);
    memcpy(o_ram + o2, base_ram + o2, STK_SIZE);
    memcpy(w_ram + o2, base_ram + o2, STK_SIZE);
}

/* Restore every byte logged by either side from base, then the setup areas. */
static void undo_run(void) {
    unsigned k, j;
    for (k = 0; k < oracle_store_n; k++) {
        uint32_t o = oracle_store_addr[k] & RAM_MASK_;
        for (j = 0; j < oracle_store_size[k]; j++) o_ram[(o + j) & RAM_MASK_] = base_ram[(o + j) & RAM_MASK_];
    }
    for (k = 0; k < w_nlog; k++) {
        uint32_t o = w_log[k].addr & RAM_MASK_;
        for (j = 0; j < w_log[k].size; j++) w_ram[(o + j) & RAM_MASK_] = base_ram[(o + j) & RAM_MASK_];
    }
    restore_setup_areas();
}

/* Compare the written bytes. Bytes written by only one side are counted per side; bytes written by both must hold equal values.
 * Returns the number of mismatching bytes. */
static int in_callee_frame(uint32_t b) {
    /* Bytes below the entry SP (STACK_TOP - STK_SIZE .. STACK_TOP): the callee's own frame. The C ABI treats them as dead after return. */
    uint32_t lo = (STACK_TOP - STK_SIZE) & RAM_MASK_, hi = STACK_TOP & RAM_MASK_;
    return b >= lo && b < hi;
}

static unsigned compare_writes(unsigned *only_oracle, unsigned *only_wrapper, unsigned *value_diff, unsigned *bytes,
                               unsigned *frame_spill) {
    unsigned k, j, diff = 0;
    *only_oracle = *only_wrapper = *value_diff = *bytes = *frame_spill = 0;
    for (k = 0; k < oracle_store_n; k++) {
        uint32_t o = oracle_store_addr[k] & RAM_MASK_;
        for (j = 0; j < oracle_store_size[k]; j++) o_mark[(o + j) & RAM_MASK_] = 1;
    }
    for (k = 0; k < w_nlog; k++) {
        uint32_t o = w_log[k].addr & RAM_MASK_;
        for (j = 0; j < w_log[k].size; j++) w_mark[(o + j) & RAM_MASK_] = 1;
    }
    for (k = 0; k < oracle_store_n; k++) {
        uint32_t o = oracle_store_addr[k] & RAM_MASK_;
        for (j = 0; j < oracle_store_size[k]; j++) {
            uint32_t b = (o + j) & RAM_MASK_;
            (*bytes)++;
            if (!w_mark[b] && in_callee_frame(b)) { (*frame_spill)++; }
            else if (!w_mark[b]) { (*only_oracle)++; diff++; }
            else if (o_ram[b] != w_ram[b]) { (*value_diff)++; diff++; }
        }
    }
    for (k = 0; k < w_nlog; k++) {
        uint32_t o = w_log[k].addr & RAM_MASK_;
        for (j = 0; j < w_log[k].size; j++) {
            uint32_t b = (o + j) & RAM_MASK_;
            if (!o_mark[b]) { (*only_wrapper)++; diff++; }
        }
    }
    for (k = 0; k < oracle_store_n; k++) {
        uint32_t o = oracle_store_addr[k] & RAM_MASK_;
        for (j = 0; j < oracle_store_size[k]; j++) { o_mark[(o + j) & RAM_MASK_] = 0; w_mark[(o + j) & RAM_MASK_] = 0; }
    }
    for (k = 0; k < w_nlog; k++) {
        uint32_t o = w_log[k].addr & RAM_MASK_;
        for (j = 0; j < w_log[k].size; j++) { o_mark[(o + j) & RAM_MASK_] = 0; w_mark[(o + j) & RAM_MASK_] = 0; }
    }
    return diff;
}

/* ---- random generation (every RNG call is its own statement: no unsequenced calls) ---- */

static uint64_t rng_next(uint64_t *s) {
    uint64_t z = (*s += 0x9E3779B97F4A7C15ull);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return z ^ (z >> 31);
}
static uint32_t r32(uint64_t *s) { return (uint32_t)rng_next(s); }
static uint32_t rbelow(uint64_t *s, uint32_t n) { return (uint32_t)(rng_next(s) % n); }

static const uint32_t B32[] = {
    0, 1, 0xffffffffu, 0x7fffffffu, 0x80000000u, 0x80000001u, 0x7ffffffeu, 0x00010000u,
    0xffff0000u, 0x0000ffffu, 0xffff8000u, 0x00008000u, 0x00007fffu, 0x00001000u, 0xfffff000u,
    0x00100000u, 0x00000400u, 0x00000800u, 0x00000c00u, 0x40000000u, 0xc0000000u, 0x00800000u,
    0x12345678u, 0x0000fffeu, 0xfffffc00u, 0x00000200u, 0x000003ffu, 0x00000001u,
};
static const uint32_t BANG[] = {
    0, 1, 2, 1023, 1024, 1025, 2047, 2048, 2049, 3071, 3072, 3073, 4094, 4095, 4096, 4097,
    0xffffffffu, 0xfffffc00u, 0xfffff800u, 0xfffff001u, 0xffffe000u, 0x80000000u, 0x7fffffffu,
    0x00001000u, 0x00000fffu, 0xffffefffu, 0x00000400u, 0xfffffbffu,
};
static const uint32_t B16[] = {
    0x0000u, 0x0001u, 0xffffu, 0x7fffu, 0x8000u, 0x8001u, 0x0fffu, 0x1000u, 0xf000u, 0x0800u,
    0xf800u, 0x0400u, 0xfc00u, 0x0200u, 0x7ffeu, 0x4000u, 0xc000u, 0x0801u, 0xf7ffu,
};

static uint32_t pick32(uint64_t *rs) { return B32[rbelow(rs, sizeof B32 / sizeof B32[0])]; }
static uint32_t pickang(uint64_t *rs) { return BANG[rbelow(rs, sizeof BANG / sizeof BANG[0])]; }
static uint32_t pick16(uint64_t *rs) { return B16[rbelow(rs, sizeof B16 / sizeof B16[0])]; }

static uint32_t pack16(uint32_t lo, uint32_t hi) { return (lo & 0xffffu) | ((hi & 0xffffu) << 16); }
static uint32_t sext_word16(uint32_t v16) { return (uint32_t)(int32_t)(int16_t)(uint16_t)v16; }

/* One 16-bit component as a 16-bit pattern: boundary, small signed, or uniform. */
static uint32_t comp16(uint64_t *rs, int bnd) {
    uint32_t mode;
    if (bnd) return pick16(rs);
    mode = rbelow(rs, 3);
    if (mode == 0) return r32(rs) & 0xffffu;
    if (mode == 1) return (uint32_t)((int32_t)rbelow(rs, 4096u) - 2048) & 0xffffu;
    return (uint32_t)((int32_t)rbelow(rs, 65536u) - 32768) & 0xffffu;
}

/* Two sequenced components packed into one word (low half first). */
static uint32_t vpack(uint64_t *rs, int bnd) {
    uint32_t lo = comp16(rs, bnd);
    uint32_t hi = comp16(rs, bnd);
    return pack16(lo, hi);
}

/* A 32-bit value: boundary, uniform, or a small signed value. */
static uint32_t val32(uint64_t *rs, int bnd) {
    uint32_t mode;
    if (bnd) return pick32(rs);
    mode = rbelow(rs, 3);
    if (mode == 0) return r32(rs);
    if (mode == 1) return (uint32_t)((int32_t)rbelow(rs, 65536u) - 32768);
    return (uint32_t)((int32_t)rbelow(rs, 1u << 20) - (1 << 19));
}

/* GTE state: rotation entries small, translation and offsets moderate, data registers uniform or 16-bit. */
static void gen_gte(uint64_t *rs, uint32_t d[32], uint32_t c[32]) {
    unsigned i;
    for (i = 0; i < 32; i++) {
        if (rbelow(rs, 2) == 0) d[i] = r32(rs);
        else d[i] = comp16(rs, 0);
        c[i] = r32(rs);
    }
    for (i = 0; i < 5; i++) {
        if (rbelow(rs, 5) == 0) c[i] = r32(rs);
        else {
            uint32_t lo = comp16(rs, 0) & 0x0fffu;
            uint32_t hi = comp16(rs, 0) & 0x0fffu;
            c[i] = pack16(lo, hi);
        }
    }
    if (rbelow(rs, 2) == 0) c[5] = r32(rs);
    else c[5] = (uint32_t)((int32_t)rbelow(rs, 1u << 20) - (1 << 19));
    c[6] = c[5]; c[7] = c[5];
    if (rbelow(rs, 2) == 0) c[24] = r32(rs);
    else c[24] = (uint32_t)((int32_t)rbelow(rs, 512) - 256);
    c[25] = c[24];
    c[26] = rbelow(rs, 65536u);
}

/* Operands for one case: writes the operand memory (both copies) and sets args[0..3]. */
static void gen_operands(int kind, int bnd, uint64_t *rs, uint32_t args[4]) {
    uint32_t op = OP_BASE, i, w;
    switch (kind) {
    case K_ANGLE:
        if (bnd) args[0] = pickang(rs);
        else if (rbelow(rs, 2) == 0) args[0] = r32(rs);
        else args[0] = (uint32_t)((int32_t)rbelow(rs, 32768u) - 16384);
        break;
    case K_SQRT:
        if (bnd) args[0] = pick32(rs);
        else {
            uint32_t sh = rbelow(rs, 32);
            if (rbelow(rs, 2) == 0) args[0] = r32(rs) >> sh;
            else args[0] = (uint32_t)((int32_t)r32(rs) >> sh);
        }
        break;
    case K_NORM:
        for (i = 0; i < 3; i++) {
            if (bnd) w = pick32(rs);
            else if (rbelow(rs, 3) == 0) w = r32(rs);
            else w = sext_word16(comp16(rs, 0));
            put_both(op + 4u * i, w);
            put_both(op + 0x80u + 4u * i, r32(rs));
        }
        args[0] = op; args[1] = op + 0x80u;
        break;
    case K_SCALE:
        for (i = 0; i < 5; i++) {
            if (rbelow(rs, 2) == 0) w = r32(rs);
            else w = vpack(rs, bnd);
            put_both(op + 4u * i, w);
        }
        for (i = 0; i < 3; i++) {
            if (bnd) w = pick32(rs);
            else w = val32(rs, 0);
            put_both(op + 0x40u + 4u * i, w);
        }
        args[0] = op; args[1] = op + 0x40u;
        break;
    case K_MWORDS:
        for (i = 0; i < 8; i++) {
            if (bnd && rbelow(rs, 4) == 0) w = pick32(rs);
            else w = r32(rs);
            put_both(op + 4u * i, w);
        }
        args[0] = op;
        break;
    case K_ARGS2:
        if (bnd) args[0] = pick32(rs); else args[0] = r32(rs);
        if (bnd) args[1] = pick32(rs); else args[1] = r32(rs);
        break;
    case K_ARGS1:
        if (bnd) args[0] = pick32(rs);
        else if (rbelow(rs, 2) == 0) args[0] = r32(rs);
        else args[0] = rbelow(rs, 65536u);
        break;
    case K_OUTER:
        for (i = 0; i < 3; i++) {
            if (rbelow(rs, 2) == 0) w = r32(rs); else w = vpack(rs, bnd);
            put_both(op + 4u * i, w);
            if (rbelow(rs, 2) == 0) w = r32(rs); else w = vpack(rs, bnd);
            put_both(op + 0x40u + 4u * i, w);
            put_both(op + 0x80u + 4u * i, r32(rs));
        }
        args[0] = op; args[1] = op + 0x40u; args[2] = op + 0x80u;
        break;
    case K_RTP:
        put_both(op, vpack(rs, bnd));
        w = comp16(rs, bnd);
        put_both(op + 4u, w);
        put_both(op + 0x100u, r32(rs));
        put_both(op + 0x110u, r32(rs));
        put_both(op + 0x120u, r32(rs));
        args[0] = op; args[1] = op + 0x100u; args[2] = op + 0x110u; args[3] = op + 0x120u;
        break;
    case K_NCLIP:
        for (i = 0; i < 3; i++) {
            if (bnd) args[i] = pick32(rs);
            else if (rbelow(rs, 2) == 0) args[i] = r32(rs);
            else args[i] = vpack(rs, 0);
        }
        args[3] = r32(rs);
        break;
    case K_RTP4:
        for (i = 0; i < 4; i++) {
            put_both(op + 0x10u * i, vpack(rs, bnd));
            w = comp16(rs, bnd);
            put_both(op + 0x10u * i + 4u, w);
        }
        for (i = 0; i < 12; i++) put_both(op + 0x100u + 4u * i, r32(rs));
        put_both(STACK_TOP + 16u, op + 0x100u);
        put_both(STACK_TOP + 20u, op + 0x108u);
        put_both(STACK_TOP + 24u, op + 0x110u);
        put_both(STACK_TOP + 28u, op + 0x118u);
        put_both(STACK_TOP + 32u, op + 0x120u);
        put_both(STACK_TOP + 36u, op + 0x128u);
        args[0] = op; args[1] = op + 0x10u; args[2] = op + 0x20u; args[3] = op + 0x30u;
        break;
    case K_ROTM:
        put_both(op, vpack(rs, bnd));
        w = comp16(rs, bnd);
        put_both(op + 4u, w);
        for (i = 0; i < 9; i++) put_both(op + 0x40u + 4u * i, r32(rs));
        args[0] = op; args[1] = op + 0x40u;
        break;
    case K_RATAN:
        if (bnd) {
            args[0] = pick32(rs);
            args[1] = pick32(rs);
        } else {
            args[0] = val32(rs, 0);
            if (rbelow(rs, 2) == 0) args[1] = val32(rs, 0);
            else args[1] = (uint32_t)((int32_t)rbelow(rs, 4096u) - 2048);
        }
        break;
    default:
        break;
    }
}

/* ---- per-function statistics and the per-case check ---- */

typedef struct {
    unsigned cases, boundary, random_mode;
    unsigned oracle_ok, oracle_break, oracle_invalid;
    unsigned oracle_status_hist[8];      /* index = -status (1..7) */
    unsigned compared;
    unsigned break_ok, break_bad;
    unsigned mismatch_fallback, mismatch_pc, mismatch_v0, mismatch_regs, mismatch_gte;
    unsigned mismatch_mem_oracle_only, mismatch_mem_wrapper_only, mismatch_mem_value;
    unsigned bytes_compared, bytes_frame_spill, stores_oracle, stores_wrapper;
    unsigned wrapper_oob;
    unsigned long long oracle_steps;   /* original instructions executed, ok and break cases */
    unsigned gte_changed;              /* compared cases where the COP2 state differs from its start */
    unsigned printed;
} fn_stats;

static const uint32_t CALLEE_SAVED[] = {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31};

static void report(const struct fn_desc *f, const char *what, unsigned long idx, const uint32_t init[32], uint32_t v0o, uint32_t v0w) {
    (void)init;
    printf("MISMATCH %s case=%lu kind=%s a0=%08x a1=%08x a2=%08x a3=%08x oracle_v0=%08x wrapper_v0=%08x\n",
           f->name, idx, what, init[4], init[5], init[6], init[7], v0o, v0w);
}

static void one_case(const struct fn_desc *f, uint64_t *rs, int bnd, unsigned long idx, fn_stats *st) {
    uint32_t args[4] = {0, 0, 0, 0};
    uint32_t init[32], gd[32], gc[32], oout[2], oregs[32], steps = 0, junk_seed, lle_before;
    plat_gte_state og;
    CPUState c;
    int status, fellback;
    unsigned k, only_o, only_w, val_d, nbytes, frame_b, mdiff;

    for (k = 0; k < 32; k++) init[k] = r32(rs);
    init[0] = 0;
    init[2] = r32(rs);
    gen_operands(f->kind, bnd, rs, args);
    for (k = 0; k < 4; k++) init[4 + k] = args[k];
    init[29] = STACK_TOP;
    init[31] = SENTINEL;
    gen_gte(rs, gd, gc);
    junk_seed = r32(rs);

    memcpy(og.data, gd, sizeof og.data);
    memcpy(og.ctrl, gc, sizeof og.ctrl);
    status = jojo_mips_call(o_ram, 0x80010000u, 0x80099800u, f->addr, init, junk_seed, &og, oout, oregs, &steps);
    st->cases++;
    if (bnd) st->boundary++; else st->random_mode++;
    st->stores_oracle += oracle_store_n;
    if (status == 0 || status == -6) st->oracle_steps += steps;
    if (status == 0) st->oracle_ok++;
    else if (status == -6) st->oracle_break++;
    else {
        st->oracle_invalid++;
        if (status < 0 && status > -8) st->oracle_status_hist[-status]++;
    }

    if (status != 0 && status != -6) {
        undo_run();
        return;
    }

    memset(&c, 0, sizeof c);
    memcpy(c.gpr, init, sizeof c.gpr);
    c.pc = f->addr;
    memcpy(c.gte_data, gd, sizeof gd);
    memcpy(c.gte_ctrl, gc, sizeof gc);
    c.read_word = h_read_word;
    c.write_word = h_write_word;
    c.read_half = h_read_half;
    c.write_half = h_write_half;
    c.read_byte = h_read_byte;
    c.write_byte = h_write_byte;
    w_nlog = 0;
    w_log_full = 0;
    w_oob = 0;
    lle_before = g_lle_calls;
    g_piece_on = 1;
    f->wrap(&c);
    fellback = (g_lle_calls != lle_before);
    st->wrapper_oob += w_oob;
    st->stores_wrapper += w_nlog;

    if (status == -6) {
        if (fellback && g_lle_last == f->addr && w_nlog == 0) st->break_ok++;
        else {
            st->break_bad++;
            if (st->printed < 5) { st->printed++; report(f, "break_not_fallback", idx, init, oout[0], c.gpr[2]); }
        }
        undo_run();
        return;
    }

    st->compared++;
    {
        unsigned changed = 0;
        for (k = 0; k < 32; k++) {
            if (og.data[k] != gd[k] || og.ctrl[k] != gc[k]) changed = 1;
        }
        st->gte_changed += changed;
    }
    if (fellback) {
        st->mismatch_fallback++;
        if (st->printed < 5) { st->printed++; report(f, "unexpected_fallback", idx, init, oout[0], c.gpr[2]); }
        undo_run();
        return;
    }
    if (c.pc != SENTINEL) {
        st->mismatch_pc++;
        if (st->printed < 5) { st->printed++; report(f, "pc", idx, init, oout[0], c.gpr[2]); }
    }
    if (c.gpr[2] != oregs[2]) {
        st->mismatch_v0++;
        if (st->printed < 5) { st->printed++; report(f, "v0", idx, init, oregs[2], c.gpr[2]); }
    }
    for (k = 0; k < sizeof CALLEE_SAVED / sizeof CALLEE_SAVED[0]; k++) {
        uint32_t r = CALLEE_SAVED[k];
        if (c.gpr[r] != oregs[r]) {
            st->mismatch_regs++;
            if (st->printed < 5) { st->printed++; report(f, "callee_saved", idx, init, oregs[r], c.gpr[r]); }
            break;
        }
    }
    {
        unsigned bad = 0;
        for (k = 0; k < 32; k++) {
            if (c.gte_data[k] != og.data[k]) bad++;
            if (c.gte_ctrl[k] != og.ctrl[k]) bad++;
        }
        if (bad) {
            st->mismatch_gte++;
            if (st->printed < 5) { st->printed++; report(f, "gte_state", idx, init, oregs[2], c.gpr[2]); }
        }
    }
    mdiff = compare_writes(&only_o, &only_w, &val_d, &nbytes, &frame_b);
    st->bytes_compared += nbytes;
    st->bytes_frame_spill += frame_b;
    if (only_o) st->mismatch_mem_oracle_only++;
    if (only_w) st->mismatch_mem_wrapper_only++;
    if (val_d) st->mismatch_mem_value++;
    if (mdiff && st->printed < 5) { st->printed++; report(f, "memory", idx, init, oregs[2], c.gpr[2]); }
    undo_run();
}

/* Piece-off routing: with the piece off every wrapper must call its LLE body once and touch nothing. */
static unsigned routing_check(const struct fn_desc *f, uint64_t *rs, unsigned n) {
    unsigned ok = 0, i;
    for (i = 0; i < n; i++) {
        uint32_t args[4] = {0, 0, 0, 0}, lle_before;
        CPUState c;
        uint32_t gd[32], gc[32];
        unsigned k;
        gen_gte(rs, gd, gc);
        gen_operands(f->kind, (int)(rbelow(rs, 2)), rs, args);
        memset(&c, 0, sizeof c);
        for (k = 0; k < 4; k++) c.gpr[4 + k] = args[k];
        c.gpr[29] = STACK_TOP;
        c.gpr[31] = SENTINEL;
        c.pc = f->addr;
        memcpy(c.gte_data, gd, sizeof gd);
        memcpy(c.gte_ctrl, gc, sizeof gc);
        c.read_word = h_read_word;
        c.write_word = h_write_word;
        c.read_half = h_read_half;
        c.write_half = h_write_half;
        c.read_byte = h_read_byte;
        c.write_byte = h_write_byte;
        w_nlog = 0;
        lle_before = g_lle_calls;
        g_piece_on = 0;
        f->wrap(&c);
        g_piece_on = 1;
        if (g_lle_calls == lle_before + 1 && g_lle_last == f->addr && w_nlog == 0 &&
            memcmp(c.gte_data, gd, sizeof gd) == 0 && memcmp(c.gte_ctrl, gc, sizeof gc) == 0)
            ok++;
        restore_setup_areas();
    }
    return ok;
}

static int anchor(const char *what, uint32_t arg, uint32_t want, void (*fn)(CPUState *)) {
    CPUState c;
    memset(&c, 0, sizeof c);
    c.gpr[4] = arg;
    c.read_word = h_read_word;
    c.write_word = h_write_word;
    c.read_half = h_read_half;
    c.write_half = h_write_half;
    c.read_byte = h_read_byte;
    c.write_byte = h_write_byte;
    g_piece_on = 1;
    fn(&c);
    printf("ANCHOR %s(0x%08x) = %d (expect %d) %s\n", what, arg, (int32_t)c.gpr[2], (int32_t)want,
           c.gpr[2] == want ? "ok" : "FAIL");
    return c.gpr[2] == want;
}

static void load_ram(const char *path) {
    FILE *f = fopen(path, "rb");
    size_t n;
    if (!f) { perror(path); exit(2); }
    n = fread(base_ram, 1, RAM_SIZE, f);
    fclose(f);
    if (n != RAM_SIZE) { fprintf(stderr, "ram image is %zu bytes, want %u\n", n, RAM_SIZE); exit(2); }
    memcpy(o_ram, base_ram, RAM_SIZE);
    memcpy(w_ram, base_ram, RAM_SIZE);
}

static void usage(void) {
    fprintf(stderr, "usage: gte_adapter_test <ram.bin> <text_lo hex> <text_hi hex> <cases per function> <seed hex>\n");
    exit(2);
}

static void anchor_rsin(CPUState *c) { func_80039A90(c); }
static void anchor_rcos(CPUState *c) { func_80039B60(c); }

int main(int argc, char **argv) {
    unsigned long cases, n_fail = 0;
    uint64_t seed;
    unsigned fi;
    unsigned routing_total = 0, routing_ok = 0, anchors_ok = 0, anchors_total = 0;

    if (argc != 6) usage();
    load_ram(argv[1]);
    cases = strtoul(argv[4], NULL, 10);
    seed = strtoull(argv[5], NULL, 16);
    printf("config ram=%s text=[%s,%s) cases=%lu seed=0x%llx\n", argv[1], argv[2], argv[3], cases,
           (unsigned long long)seed);

    for (fi = 0; fi < (unsigned)NFN; fi++) {
        const struct fn_desc *f = &FNS[fi];
        fn_stats st;
        unsigned long idx;
        uint64_t rs = seed ^ ((uint64_t)f->addr * 0x9E3779B97F4A7C15ull);
        memset(&st, 0, sizeof st);
        for (idx = 0; idx < cases; idx++) {
            int bnd = (rbelow(&rs, 5) == 0);
            one_case(f, &rs, bnd, idx, &st);
        }
        printf("RESULT {\"fn\":\"%s\",\"addr\":\"0x%08X\",\"cases\":%u,\"boundary_cases\":%u,\"random_cases\":%u,"
               "\"oracle_ok\":%u,\"oracle_break\":%u,\"oracle_invalid\":%u,"
               "\"invalid_by_status\":{\"-3\":%u,\"-4\":%u,\"-5\":%u,\"-1\":%u,\"-2\":%u,\"-7\":%u},"
               "\"compared\":%u,\"break_fallback_ok\":%u,\"break_fallback_bad\":%u,"
               "\"mismatch\":{\"fallback\":%u,\"pc\":%u,\"v0\":%u,\"callee_saved\":%u,\"gte\":%u,"
               "\"mem_oracle_only\":%u,\"mem_wrapper_only\":%u,\"mem_value\":%u},"
               "\"bytes_compared\":%u,\"bytes_callee_frame_spill\":%u,\"oracle_stores\":%u,\"wrapper_stores\":%u,\"wrapper_oob\":%u,"
               "\"oracle_steps_avg\":%.1f,\"gte_state_changed_cases\":%u}\n",
               f->name, f->addr, st.cases, st.boundary, st.random_mode, st.oracle_ok, st.oracle_break, st.oracle_invalid,
               st.oracle_status_hist[3], st.oracle_status_hist[4], st.oracle_status_hist[5],
               st.oracle_status_hist[1], st.oracle_status_hist[2], st.oracle_status_hist[7],
               st.compared, st.break_ok, st.break_bad,
               st.mismatch_fallback, st.mismatch_pc, st.mismatch_v0, st.mismatch_regs, st.mismatch_gte,
               st.mismatch_mem_oracle_only, st.mismatch_mem_wrapper_only, st.mismatch_mem_value,
               st.bytes_compared, st.bytes_frame_spill, st.stores_oracle, st.stores_wrapper, st.wrapper_oob,
               (st.oracle_ok + st.oracle_break) ? (double)st.oracle_steps / (double)(st.oracle_ok + st.oracle_break) : 0.0,
               st.gte_changed);
        n_fail += st.mismatch_fallback + st.mismatch_pc + st.mismatch_v0 + st.mismatch_regs + st.mismatch_gte +
                  st.mismatch_mem_oracle_only + st.mismatch_mem_wrapper_only + st.mismatch_mem_value + st.break_bad +
                  (st.wrapper_oob ? 1u : 0u);
        fflush(stdout);
    }

    for (fi = 0; fi < (unsigned)NFN; fi++) {
        const struct fn_desc *f = &FNS[fi];
        uint64_t rs = (seed ^ 0x5bd1e995ull) + f->addr;
        unsigned ok = routing_check(f, &rs, 50);
        routing_total += 50;
        routing_ok += ok;
        if (ok != 50) n_fail++;
    }
    printf("ROUTING piece_off calls=%u lle_once_and_untouched=%u\n", routing_total, routing_ok);

    anchors_total = 6;
    anchors_ok += anchor("rsin", 0x400u, 4096u, anchor_rsin);
    anchors_ok += anchor("rsin", 0xC00u, (uint32_t)-4096, anchor_rsin);
    anchors_ok += anchor("rsin", 0xFFFFFC00u, (uint32_t)-4096, anchor_rsin);
    anchors_ok += anchor("rcos", 0u, 4096u, anchor_rcos);
    anchors_ok += anchor("rcos", 0x400u, 0u, anchor_rcos);
    anchors_ok += anchor("rcos", 0x800u, (uint32_t)-4096, anchor_rcos);
    if (anchors_ok != anchors_total) n_fail++;
    printf("SUMMARY functions=%d cases_per_function=%lu failures=%lu anchors=%u/%u routing=%u/%u glue_cycles_charged=%llu\n",
           NFN, cases, n_fail, anchors_ok, anchors_total, routing_ok, routing_total,
           (unsigned long long)g_cycles_charged);
    return n_fail ? 1 : 0;
}
