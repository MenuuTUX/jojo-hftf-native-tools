/* Tests for platform/gpu_vram.c and platform/gpu_gp0.c.
 *
 * Build and run: see README.md in this directory. Plain C99 with standard headers. The expected values below are
 * written out by hand from the GP0 packet layouts (psx-spx GPU chapter, as summarised in runtime/src/gpu.c and
 * tools/psx_gpu_frame.py), not computed from the implementation. */
#include "gpu_gp0.h"
#include "gpu_vram.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_pass = 0;
static int g_fail = 0;
static const char *g_section = "";

#define SECTION(name) do { g_section = (name); printf("  %s\n", (name)); } while (0)

#define CHECK(cond) do { \
        if (cond) { g_pass++; } \
        else { g_fail++; fprintf(stderr, "FAIL [%s] line %d: %s\n", g_section, __LINE__, #cond); } \
    } while (0)

#define CHECK_EQ(a, b) do { \
        long long va_ = (long long)(a), vb_ = (long long)(b); \
        if (va_ == vb_) { g_pass++; } \
        else { g_fail++; fprintf(stderr, "FAIL [%s] line %d: %s == %s (got %lld, want %lld)\n", \
                                  g_section, __LINE__, #a, #b, va_, vb_); } \
    } while (0)

/* ---- packet word helpers -------------------------------------------------------------------------------------- */

static uint32_t rgb(uint32_t r, uint32_t g, uint32_t b) { return (r & 0xFF) | ((g & 0xFF) << 8) | ((b & 0xFF) << 16); }
static uint32_t hdr(uint32_t op, uint32_t colour) { return (op << 24) | (colour & 0xFFFFFFu); }
static uint32_t xy(int x, int y) { return ((uint32_t)(y & 0xFFFF) << 16) | ((uint32_t)x & 0xFFFFu); }
static uint32_t uvc(uint32_t u, uint32_t v, uint32_t hi) { return (u & 0xFF) | ((v & 0xFF) << 8) | ((hi & 0xFFFF) << 16); }
static uint32_t sz(uint32_t w, uint32_t h) { return (w & 0xFFFF) | ((h & 0xFFFF) << 16); }
static uint32_t env(uint32_t op, uint32_t operand) { return (op << 24) | (operand & 0xFFFFFFu); }

#define NOP 0x00000000u
#define TERM 0x55555555u

/* ---- decode harness ------------------------------------------------------------------------------------------- */

#define NITEMS 64
#define NPAY 512

typedef struct {
    GpItem items[NITEMS];
    uint32_t pay[NPAY];
    GpState st;
    GpOut o;
} Dec;

static void dec_init(Dec *d) {
    gp0_state_init(&d->st);
    gp0_out_init(&d->o, d->items, NITEMS, d->pay, NPAY);
}

static int dec_run(Dec *d, const uint32_t *w, size_t n) {
    return gp0_decode_words(w, n, &d->st, &d->o);
}

/* Fake ordering-table memory: word i lives at base + 4*i. Out-of-range reads are counted. */
typedef struct {
    uint32_t base;
    uint32_t words[512];
    size_t n;
    unsigned oob;
} FakeMem;

static uint32_t fake_read(void *ctx, uint32_t addr) {
    FakeMem *m = (FakeMem *)ctx;
    uint32_t off = addr - m->base;
    if (addr < m->base || (off & 3u) || (off / 4u) >= m->n) {
        m->oob++;
        return 0xFFFFFFFFu;
    }
    return m->words[off / 4u];
}

/* ---- section 1: command length table -------------------------------------------------------------------------- */

/* Expected word count per command byte, header included. -1: polyline. 0: undefined (gpu.c reference table). */
static int expect_len(unsigned op) {
    static const signed char poly[32] = {
        4, 4, 4, 4,   7, 7, 7, 7,   5, 5, 5, 5,   9, 9, 9, 9,
        6, 6, 6, 6,   9, 9, 9, 9,   8, 8, 8, 8,  12, 12, 12, 12
    };
    static const signed char line[32] = {
        3, 3, 3, 3, 3, 3, 3, 3,   -1, -1, -1, -1, -1, -1, -1, -1,
        4, 4, 4, 4, 4, 4, 4, 4,   -1, -1, -1, -1, -1, -1, -1, -1
    };
    static const signed char rect[32] = {
        3, 3, 3, 3,   4, 4, 4, 4,   2, 2, 2, 2,   3, 3, 3, 3,
        2, 2, 2, 2,   3, 3, 3, 3,   2, 2, 2, 2,   3, 3, 3, 3
    };
    if (op <= 0x01) return 1;           /* nop, clear texture cache */
    if (op == 0x02) return 3;           /* fill */
    if (op <= 0x1F) return 1;           /* nops, IRQ request */
    if (op <= 0x3F) return poly[op - 0x20];
    if (op <= 0x5F) return line[op - 0x40];
    if (op <= 0x7F) return rect[op - 0x60];
    if (op <= 0x9F) return 4;           /* VRAM -> VRAM */
    if (op <= 0xDF) return 3;           /* CPU -> VRAM and VRAM -> CPU headers */
    if (op <= 0xEF) return 1;           /* E0 nop, E1..E6 env, E7..EF nop */
    if (op == 0xFF) return 1;           /* nop */
    return 0;                           /* F0..FE undefined */
}

static void test_length_table(void) {
    unsigned op;
    SECTION("length table, every command byte 0x00..0xFF");
    for (op = 0; op <= 0xFF; ++op) {
        CHECK_EQ(gp0_fixed_words((uint8_t)op), expect_len(op));
    }
}

static void test_length_by_decoding(void) {
    unsigned op;
    SECTION("packet length by decoding: each command followed by one nop");
    for (op = 0; op <= 0xFF; ++op) {
        uint32_t pk[16];
        size_t n = 0;
        Dec d;
        int want = expect_len(op);
        int rc;
        if (want == 0) {
            continue;   /* undefined: covered by the unknown-opcode test */
        }
        memset(pk, 0, sizeof pk);
        dec_init(&d);
        if (want < 0) {
            /* polyline: header, vertices, terminator, nop */
            if (op & 0x10) {
                pk[0] = hdr(op, 0); pk[1] = xy(1, 2); pk[2] = rgb(9, 9, 9); pk[3] = xy(3, 4); pk[4] = TERM; pk[5] = NOP;
                n = 6;
            } else {
                pk[0] = hdr(op, 0); pk[1] = xy(1, 2); pk[2] = xy(3, 4); pk[3] = TERM; pk[4] = NOP;
                n = 5;
            }
        } else if (op >= 0xA0 && op <= 0xBF) {
            /* CPU -> VRAM: header, dst, size 1x1 (one payload word), payload, nop */
            pk[0] = hdr(op, 0); pk[1] = xy(0, 0); pk[2] = sz(1, 1); pk[3] = 0x12345678u; pk[4] = NOP;
            n = 5;
            want = 4;   /* 3 header words + 1 payload word */
        } else {
            size_t i;
            for (i = 0; i < (size_t)want; ++i) {
                pk[i] = 0;
            }
            pk[0] = hdr(op, 0);
            pk[want] = NOP;
            n = (size_t)want + 1u;
        }
        rc = dec_run(&d, pk, n);
        CHECK_EQ(rc, GP_OK);
        CHECK_EQ(d.o.commands, 2);       /* the packet and the nop; a wrong length gives 1 or 3+ */
        CHECK_EQ(d.o.truncated, 0);
        CHECK_EQ(d.o.unknown, 0);
    }
}

static void test_unknown_opcodes(void) {
    static const uint32_t bad[] = {0xF0000000u, 0xF5000000u, 0xFE000000u};
    size_t i;
    SECTION("undefined opcodes skip one word and are counted");
    for (i = 0; i < sizeof bad / sizeof bad[0]; ++i) {
        Dec d;
        uint32_t pk[2];
        dec_init(&d);
        pk[0] = bad[i];
        pk[1] = NOP;
        CHECK_EQ(dec_run(&d, pk, 2), GP_OK);
        CHECK_EQ(d.o.unknown, 1);
        CHECK_EQ(d.o.commands, 2);
        CHECK_EQ(d.o.items_n, 0);
    }
}

/* ---- section 2: polygons -------------------------------------------------------------------------------------- */

static void test_polygons(void) {
    SECTION("polygons: flat, gouraud, textured, raw, semi, quads");
    {   /* mono triangle */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = hdr(0x20, rgb(0x10, 0x20, 0x30)); pk[1] = xy(10, 20); pk[2] = xy(30, 40); pk[3] = xy(50, 60);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items_n, 1);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_TRI);
        CHECK_EQ(d.o.items[0].vert_count, 3);
        CHECK_EQ(d.o.items[0].x[0], 10); CHECK_EQ(d.o.items[0].y[0], 20);
        CHECK_EQ(d.o.items[0].x[2], 50); CHECK_EQ(d.o.items[0].y[2], 60);
        CHECK_EQ(d.o.items[0].r[0], 0x10); CHECK_EQ(d.o.items[0].g[0], 0x20); CHECK_EQ(d.o.items[0].b[0], 0x30);
        CHECK_EQ(d.o.items[0].r[2], 0x10);   /* flat: same colour on every vertex */
        CHECK_EQ(d.o.items[0].flags, 0);
    }
    {   /* mono quad, vertex order kept */
        Dec d; uint32_t pk[5];
        dec_init(&d);
        pk[0] = hdr(0x28, rgb(1, 2, 3)); pk[1] = xy(0, 0); pk[2] = xy(8, 0); pk[3] = xy(0, 8); pk[4] = xy(8, 8);
        CHECK_EQ(dec_run(&d, pk, 5), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_QUAD);
        CHECK_EQ(d.o.items[0].vert_count, 4);
        CHECK_EQ(d.o.items[0].x[3], 8); CHECK_EQ(d.o.items[0].y[3], 8);
    }
    {   /* shaded triangle: one colour per vertex */
        Dec d; uint32_t pk[6];
        dec_init(&d);
        pk[0] = hdr(0x30, rgb(255, 0, 0)); pk[1] = xy(0, 0);
        pk[2] = rgb(0, 255, 0); pk[3] = xy(10, 0);
        pk[4] = rgb(0, 0, 255); pk[5] = xy(0, 10);
        CHECK_EQ(dec_run(&d, pk, 6), GP_OK);
        CHECK_EQ(d.o.items[0].flags & GP_F_GOURAUD, GP_F_GOURAUD);
        CHECK_EQ(d.o.items[0].r[0], 255); CHECK_EQ(d.o.items[0].g[1], 255); CHECK_EQ(d.o.items[0].b[2], 255);
        CHECK_EQ(d.o.items[0].x[1], 10);
    }
    {   /* shaded quad: 8 words */
        Dec d; uint32_t pk[8];
        dec_init(&d);
        pk[0] = hdr(0x38, rgb(1, 1, 1)); pk[1] = xy(0, 0);
        pk[2] = rgb(2, 2, 2); pk[3] = xy(4, 0);
        pk[4] = rgb(3, 3, 3); pk[5] = xy(0, 4);
        pk[6] = rgb(4, 4, 4); pk[7] = xy(4, 4);
        CHECK_EQ(dec_run(&d, pk, 8), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_QUAD);
        CHECK_EQ(d.o.items[0].r[3], 4);
        CHECK_EQ(d.o.items[0].x[3], 4);
    }
    {   /* textured triangle: uv, clut from vertex 0, tpage latched from vertex 1 */
        Dec d; uint32_t pk[7];
        dec_init(&d);
        pk[0] = hdr(0x24, rgb(128, 128, 128)); pk[1] = xy(0, 0); pk[2] = uvc(1, 2, 0x1234);
        pk[3] = xy(8, 0); pk[4] = uvc(3, 4, 0x0042);
        pk[5] = xy(0, 8); pk[6] = uvc(5, 6, 0);
        CHECK_EQ(dec_run(&d, pk, 7), GP_OK);
        CHECK_EQ(d.o.items[0].flags & GP_F_TEXTURED, GP_F_TEXTURED);
        CHECK_EQ(d.o.items[0].u[0], 1); CHECK_EQ(d.o.items[0].v[0], 2);
        CHECK_EQ(d.o.items[0].u[2], 5); CHECK_EQ(d.o.items[0].v[2], 6);
        CHECK_EQ(d.o.items[0].clut, 0x1234);
        CHECK_EQ(d.o.items[0].tpage, 0x42);
        CHECK_EQ(d.o.items[0].semi_mode, 2);   /* bits 5-6 of 0x42 = 2 (B-F) */
        CHECK_EQ(d.st.tpage, 0x42);            /* latched into the draw state */
    }
    {   /* raw textured triangle */
        Dec d; uint32_t pk[7];
        dec_init(&d);
        pk[0] = hdr(0x25, 0); pk[1] = xy(0, 0); pk[2] = uvc(0, 0, 0);
        pk[3] = xy(1, 0); pk[4] = uvc(0, 0, 0); pk[5] = xy(0, 1); pk[6] = uvc(0, 0, 0);
        CHECK_EQ(dec_run(&d, pk, 7), GP_OK);
        CHECK_EQ(d.o.items[0].flags, GP_F_TEXTURED | GP_F_RAW_TEX);
    }
    {   /* textured quad: 9 words */
        Dec d; uint32_t pk[9];
        dec_init(&d);
        pk[0] = hdr(0x2C, 0); pk[1] = xy(0, 0); pk[2] = uvc(0, 0, 7);
        pk[3] = xy(4, 0); pk[4] = uvc(4, 0, 0x0080);
        pk[5] = xy(0, 4); pk[6] = uvc(0, 4, 0);
        pk[7] = xy(4, 4); pk[8] = uvc(4, 4, 0);
        CHECK_EQ(dec_run(&d, pk, 9), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_QUAD);
        CHECK_EQ(d.o.items[0].clut, 7);
        CHECK_EQ(d.o.items[0].tpage, 0x80);
        CHECK_EQ(d.o.items[0].u[3], 4); CHECK_EQ(d.o.items[0].v[3], 4);
    }
    {   /* shaded textured triangle: 9 words, tpage in the second UV word (index 5) */
        Dec d; uint32_t pk[9];
        dec_init(&d);
        pk[0] = hdr(0x34, rgb(255, 0, 0)); pk[1] = xy(0, 0); pk[2] = uvc(9, 9, 3);
        pk[3] = rgb(0, 255, 0); pk[4] = xy(4, 0); pk[5] = uvc(8, 8, 0x0100);
        pk[6] = rgb(0, 0, 255); pk[7] = xy(0, 4); pk[8] = uvc(7, 7, 0);
        CHECK_EQ(dec_run(&d, pk, 9), GP_OK);
        CHECK_EQ(d.o.items[0].g[1], 255);
        CHECK_EQ(d.o.items[0].b[2], 255);
        CHECK_EQ(d.o.items[0].tpage, 0x100);
        CHECK_EQ(d.o.items[0].clut, 3);
    }
    {   /* shaded textured quad: 12 words */
        Dec d; uint32_t pk[12];
        size_t i;
        dec_init(&d);
        pk[0] = hdr(0x3C, rgb(1, 1, 1)); pk[1] = xy(0, 0); pk[2] = uvc(0, 0, 0);
        pk[3] = rgb(2, 2, 2); pk[4] = xy(4, 0); pk[5] = uvc(0, 0, 0x0003);
        pk[6] = rgb(3, 3, 3); pk[7] = xy(0, 4); pk[8] = uvc(0, 0, 0);
        pk[9] = rgb(4, 4, 4); pk[10] = xy(4, 4); pk[11] = uvc(0, 0, 0);
        CHECK_EQ(dec_run(&d, pk, 12), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_QUAD);
        CHECK_EQ(d.o.items[0].r[3], 4);
        CHECK_EQ(d.o.items[0].tpage, 0x0003);
        CHECK_EQ(d.o.items[0].flags & GP_F_GOURAUD, GP_F_GOURAUD);
        for (i = 0; i < 4; ++i) {
            CHECK(d.o.items[0].r[i] == i + 1);
        }
    }
    {   /* semi-transparent untextured triangle uses the latched texpage's mode */
        Dec d; uint32_t pk[4 + 7];
        dec_init(&d);
        pk[0] = hdr(0x24, 0); pk[1] = xy(0, 0); pk[2] = uvc(0, 0, 0);
        pk[3] = xy(1, 0); pk[4] = uvc(0, 0, 0x0040);   /* tpage 0x40: bits 5-6 = 2 */
        pk[5] = xy(0, 1); pk[6] = uvc(0, 0, 0);
        pk[7] = hdr(0x22, 0); pk[8] = xy(0, 0); pk[9] = xy(1, 0); pk[10] = xy(0, 1);
        CHECK_EQ(dec_run(&d, pk, 11), GP_OK);
        CHECK_EQ(d.o.items[1].flags & GP_F_SEMI, GP_F_SEMI);
        CHECK_EQ(d.o.items[1].semi_mode, 2);
    }
    {   /* E1 sets the mode for untextured semi-transparent primitives */
        Dec d; uint32_t pk[5 + 4];
        dec_init(&d);
        pk[0] = env(0xE1, 1u << 5);          /* semi bits = 1 (B+F) */
        pk[1] = hdr(0x22, 0); pk[2] = xy(0, 0); pk[3] = xy(1, 0); pk[4] = xy(0, 1);
        CHECK_EQ(dec_run(&d, pk, 5), GP_OK);
        CHECK_EQ(d.o.items[1].semi_mode, 1);
    }
    {   /* drawing offset is added to every vertex; negative values sign-extend */
        Dec d; uint32_t pk[1 + 4];
        dec_init(&d);
        pk[0] = env(0xE5, ((uint32_t)(7) << 11) | ((uint32_t)(-5) & 0x7FFu));   /* offset (-5, +7) */
        pk[1] = hdr(0x20, 0); pk[2] = xy(10, 10); pk[3] = xy(-1, 0); pk[4] = xy(0, -1);
        CHECK_EQ(dec_run(&d, pk, 5), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_ENV);
        CHECK_EQ(d.o.items[1].off_x, -5);
        CHECK_EQ(d.o.items[1].off_y, 7);
        CHECK_EQ(d.o.items[1].x[0], 5); CHECK_EQ(d.o.items[1].y[0], 17);
        CHECK_EQ(d.o.items[1].x[1], -6); CHECK_EQ(d.o.items[1].y[1], 7);
        CHECK_EQ(d.o.items[1].y[2], 6);
    }
    {   /* vertex sign extension: 0x3FF is +1023, 0x400 is -1024 */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = hdr(0x20, 0); pk[1] = xy(0x3FF, 0x400); pk[2] = xy(0, 0); pk[3] = xy(0, 0);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[0].x[0], 1023);
        CHECK_EQ(d.o.items[0].y[0], -1024);
    }
}

/* ---- section 3: lines ----------------------------------------------------------------------------------------- */

static void test_lines(void) {
    SECTION("lines: mono, shaded, semi, polylines with both terminator forms");
    {   /* mono line */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x40, rgb(9, 8, 7)); pk[1] = xy(1, 2); pk[2] = xy(3, 4);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items_n, 1);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_LINE);
        CHECK_EQ(d.o.items[0].x[1], 3); CHECK_EQ(d.o.items[0].y[1], 4);
        CHECK_EQ(d.o.items[0].r[1], 9);
    }
    {   /* shaded line */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = hdr(0x50, rgb(255, 0, 0)); pk[1] = xy(0, 0); pk[2] = rgb(0, 0, 255); pk[3] = xy(5, 5);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[0].flags & GP_F_GOURAUD, GP_F_GOURAUD);
        CHECK_EQ(d.o.items[0].r[0], 255); CHECK_EQ(d.o.items[0].b[1], 255);
    }
    {   /* semi line */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x42, 0); pk[1] = xy(0, 0); pk[2] = xy(1, 1);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items[0].flags & GP_F_SEMI, GP_F_SEMI);
    }
    {   /* mono polyline, 3 vertices, 0x55555555 terminator -> 2 segments */
        Dec d; uint32_t pk[5];
        dec_init(&d);
        pk[0] = hdr(0x48, 0); pk[1] = xy(0, 0); pk[2] = xy(10, 0); pk[3] = xy(10, 10); pk[4] = TERM;
        CHECK_EQ(dec_run(&d, pk, 5), GP_OK);
        CHECK_EQ(d.o.items_n, 2);
        CHECK_EQ(d.o.items[0].x[1], 10); CHECK_EQ(d.o.items[0].y[1], 0);
        CHECK_EQ(d.o.items[1].x[0], 10); CHECK_EQ(d.o.items[1].y[1], 10);
        CHECK_EQ(d.o.items[1].flags & GP_F_POLYLINE, GP_F_POLYLINE);
        CHECK_EQ(d.o.truncated, 0);
    }
    {   /* polyline ended by a 5xxx5xxx word (not 0x55555555); the next command still decodes */
        Dec d; uint32_t pk[6];
        dec_init(&d);
        pk[0] = hdr(0x48, 0); pk[1] = xy(0, 0); pk[2] = xy(5, 5); pk[3] = 0x50005000u;
        pk[4] = env(0xE1, 0); pk[5] = NOP;
        CHECK_EQ(dec_run(&d, pk, 6), GP_OK);
        CHECK_EQ(d.o.items_n, 2);             /* one segment and the E1; the nop emits nothing */
        CHECK_EQ(d.o.items[0].type, GP_ITEM_LINE);
        CHECK_EQ(d.o.items[1].type, GP_ITEM_ENV);
        CHECK_EQ(d.o.commands, 3);
    }
    {   /* shaded polyline: colour word before each vertex after the first */
        Dec d; uint32_t pk[7];
        dec_init(&d);
        pk[0] = hdr(0x58, rgb(10, 0, 0)); pk[1] = xy(0, 0);
        pk[2] = rgb(20, 0, 0); pk[3] = xy(4, 0);
        pk[4] = rgb(30, 0, 0); pk[5] = xy(4, 4);
        pk[6] = TERM;
        CHECK_EQ(dec_run(&d, pk, 7), GP_OK);
        CHECK_EQ(d.o.items_n, 2);
        CHECK_EQ(d.o.items[0].r[0], 10); CHECK_EQ(d.o.items[0].r[1], 20);
        CHECK_EQ(d.o.items[1].r[0], 20); CHECK_EQ(d.o.items[1].r[1], 30);
        CHECK_EQ(d.o.items[1].x[1], 4); CHECK_EQ(d.o.items[1].y[1], 4);
    }
    {   /* polyline with no terminator: complete segments kept, counted as truncated */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x48, 0); pk[1] = xy(0, 0); pk[2] = xy(1, 1);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items_n, 1);
        CHECK_EQ(d.o.truncated, 1);
    }
    {   /* polyline with one vertex: nothing to draw */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x48, 0); pk[1] = xy(0, 0); pk[2] = TERM;
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items_n, 0);
        CHECK_EQ(d.o.truncated, 0);
    }
}

/* ---- section 4: rectangles ------------------------------------------------------------------------------------ */

static void test_rects(void) {
    SECTION("rectangles: variable, 1x1, 8x8, 16x16, textured, semi, raw");
    {   /* variable untextured */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x60, rgb(5, 6, 7)); pk[1] = xy(7, 8); pk[2] = sz(33, 44);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_RECT);
        CHECK_EQ(d.o.items[0].x[0], 7); CHECK_EQ(d.o.items[0].y[0], 8);
        CHECK_EQ(d.o.items[0].w, 33); CHECK_EQ(d.o.items[0].h, 44);
        CHECK_EQ(d.o.items[0].flags & GP_F_VAR_SIZE, GP_F_VAR_SIZE);
    }
    {   /* variable textured: size word comes after uv */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = hdr(0x64, 0); pk[1] = xy(0, 0); pk[2] = uvc(9, 10, 0x7FFF); pk[3] = sz(5, 6);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[0].clut, 0x7FFF);
        CHECK_EQ(d.o.items[0].u[0], 9); CHECK_EQ(d.o.items[0].v[0], 10);
        CHECK_EQ(d.o.items[0].w, 5); CHECK_EQ(d.o.items[0].h, 6);
        CHECK_EQ(d.o.items[0].flags & GP_F_TEXTURED, GP_F_TEXTURED);
    }
    {   /* fixed sizes: 1x1 (0x68), 8x8 (0x70), 16x16 (0x78) */
        Dec d; uint32_t pk[6];
        dec_init(&d);
        pk[0] = hdr(0x68, 0); pk[1] = xy(1, 1);
        pk[2] = hdr(0x70, 0); pk[3] = xy(2, 2);
        pk[4] = hdr(0x78, 0); pk[5] = xy(3, 3);
        CHECK_EQ(dec_run(&d, pk, 6), GP_OK);
        CHECK_EQ(d.o.items_n, 3);
        CHECK_EQ(d.o.items[0].w, 1); CHECK_EQ(d.o.items[0].h, 1);
        CHECK_EQ(d.o.items[1].w, 8); CHECK_EQ(d.o.items[1].h, 8);
        CHECK_EQ(d.o.items[2].w, 16); CHECK_EQ(d.o.items[2].h, 16);
        CHECK_EQ(d.o.items[2].flags & GP_F_VAR_SIZE, 0);
    }
    {   /* textured 16x16 (0x7C): 3 words */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x7C, 0); pk[1] = xy(0, 0); pk[2] = uvc(1, 1, 0x0055);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items[0].w, 16);
        CHECK_EQ(d.o.items[0].clut, 0x55);
    }
    {   /* semi-transparent, raw textured 16x16 (0x7F) */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x7F, 0); pk[1] = xy(0, 0); pk[2] = uvc(0, 0, 0);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items[0].flags, GP_F_TEXTURED | GP_F_SEMI | GP_F_RAW_TEX);
    }
    {   /* variable size zero is kept as zero (nothing drawn) */
        Dec d; uint32_t pk[3];
        dec_init(&d);
        pk[0] = hdr(0x60, 0); pk[1] = xy(0, 0); pk[2] = sz(0, 0);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items[0].w, 0); CHECK_EQ(d.o.items[0].h, 0);
    }
    {   /* rectangle origin takes the drawing offset */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = env(0xE5, ((uint32_t)(2) << 11) | 3u);
        pk[1] = hdr(0x68, 0); pk[2] = xy(10, 10);
        CHECK_EQ(dec_run(&d, pk, 3), GP_OK);
        CHECK_EQ(d.o.items[1].x[0], 13); CHECK_EQ(d.o.items[1].y[0], 12);
    }
}

/* ---- section 5: fill, copies, transfers ----------------------------------------------------------------------- */

static void test_fill_and_copies(void) {
    SECTION("fill, VRAM copy, CPU->VRAM, VRAM->CPU");
    {   /* fill: raw fields, no drawing offset applied */
        Dec d; uint32_t pk[1 + 3];
        dec_init(&d);
        pk[0] = env(0xE5, ((uint32_t)(100) << 11) | 100u);
        pk[1] = hdr(0x02, rgb(0xFF, 0x80, 0x00)); pk[2] = (100u << 16) | 37u; pk[3] = (50u << 16) | 21u;
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[1].type, GP_ITEM_FILL);
        CHECK_EQ(d.o.items[1].x[0], 37); CHECK_EQ(d.o.items[1].y[0], 100);
        CHECK_EQ(d.o.items[1].w, 21); CHECK_EQ(d.o.items[1].h, 50);
        CHECK_EQ(d.o.items[1].r[0], 0xFF); CHECK_EQ(d.o.items[1].g[0], 0x80); CHECK_EQ(d.o.items[1].b[0], 0);
    }
    {   /* VRAM -> VRAM copy */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = hdr(0x80, 0); pk[1] = xy(10, 20); pk[2] = xy(30, 40); pk[3] = sz(16, 8);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_COPY_VRAM);
        CHECK_EQ(d.o.items[0].x[0], 10); CHECK_EQ(d.o.items[0].y[0], 20);
        CHECK_EQ(d.o.items[0].x[1], 30); CHECK_EQ(d.o.items[0].y[1], 40);
        CHECK_EQ(d.o.items[0].w, 16); CHECK_EQ(d.o.items[0].h, 8);
    }
    {   /* VRAM -> VRAM copy with size 0 is the full VRAM */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = hdr(0x80, 0); pk[1] = xy(0, 0); pk[2] = xy(0, 0); pk[3] = sz(0, 0);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[0].w, 1024); CHECK_EQ(d.o.items[0].h, 512);
    }
    {   /* CPU -> VRAM 3x2: 6 pixels = 3 payload words, followed by a copy command */
        Dec d; uint32_t pk[3 + 3 + 4];
        dec_init(&d);
        pk[0] = hdr(0xA0, 0); pk[1] = xy(64, 32); pk[2] = sz(3, 2);
        pk[3] = 0x00020001u; pk[4] = 0x00040003u; pk[5] = 0x00060005u;
        pk[6] = hdr(0x80, 0); pk[7] = xy(1, 1); pk[8] = xy(2, 2); pk[9] = sz(1, 1);
        CHECK_EQ(dec_run(&d, pk, 10), GP_OK);
        CHECK_EQ(d.o.items_n, 2);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_COPY_TO_VRAM);
        CHECK_EQ(d.o.items[0].x[0], 64); CHECK_EQ(d.o.items[0].y[0], 32);
        CHECK_EQ(d.o.items[0].w, 3); CHECK_EQ(d.o.items[0].h, 2);
        CHECK_EQ(d.o.items[0].payload_n, 3);
        CHECK_EQ(d.o.payload_n, 3);
        CHECK(d.o.payload[0] == 0x00020001u && d.o.payload[2] == 0x00060005u);
        CHECK_EQ(d.o.items[1].type, GP_ITEM_COPY_VRAM);
        CHECK_EQ(d.o.truncated, 0);
    }
    {   /* CPU -> VRAM 3x1: 3 pixels need 2 payload words (rounded up) */
        Dec d; uint32_t pk[3 + 2];
        dec_init(&d);
        pk[0] = hdr(0xA0, 0); pk[1] = xy(0, 0); pk[2] = sz(3, 1); pk[3] = 1u; pk[4] = 2u;
        CHECK_EQ(dec_run(&d, pk, 5), GP_OK);
        CHECK_EQ(d.o.items[0].payload_n, 2);
    }
    {   /* VRAM -> CPU header: no payload in the packet */
        Dec d; uint32_t pk[3 + 1];
        dec_init(&d);
        pk[0] = hdr(0xC0, 0); pk[1] = xy(5, 6); pk[2] = sz(7, 9); pk[3] = NOP;
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_COPY_TO_CPU);
        CHECK_EQ(d.o.items[0].x[0], 5); CHECK_EQ(d.o.items[0].y[0], 6);
        CHECK_EQ(d.o.items[0].w, 7); CHECK_EQ(d.o.items[0].h, 9);
        CHECK_EQ(d.o.commands, 2);
    }
    {   /* CPU -> VRAM payload cut short by the end of the run: kept, flagged */
        Dec d; uint32_t pk[3 + 3];
        dec_init(&d);
        pk[0] = hdr(0xA0, 0); pk[1] = xy(0, 0); pk[2] = sz(4, 4);   /* needs 8 words */
        pk[3] = 1u; pk[4] = 2u; pk[5] = 3u;
        CHECK_EQ(dec_run(&d, pk, 6), GP_OK);
        CHECK_EQ(d.o.items_n, 1);
        CHECK_EQ(d.o.items[0].payload_n, 3);
        CHECK_EQ(d.o.items[0].flags & GP_F_TRUNCATED, GP_F_TRUNCATED);
        CHECK_EQ(d.o.truncated, 1);
    }
    {   /* transfer header cut short: dropped */
        Dec d; uint32_t pk[2];
        dec_init(&d);
        pk[0] = hdr(0xA0, 0); pk[1] = xy(0, 0);
        CHECK_EQ(dec_run(&d, pk, 2), GP_OK);
        CHECK_EQ(d.o.items_n, 0);
        CHECK_EQ(d.o.truncated, 1);
    }
}

/* ---- section 6: environment commands -------------------------------------------------------------------------- */

static void test_environment(void) {
    SECTION("environment commands E1..E6 and their effect on later items");
    {   /* E2 texture window, E3/E4 drawing area, E6 mask bits, then a rectangle */
        Dec d; uint32_t pk[5 + 3];
        dec_init(&d);
        pk[0] = env(0xE2, 0x000ABCDEu);
        pk[1] = env(0xE3, 10u | (20u << 10));
        pk[2] = env(0xE4, 300u | (200u << 10));
        pk[3] = env(0xE6, 3u);
        pk[4] = hdr(0x68, 0); pk[5] = xy(0, 0);
        pk[6] = NOP;
        CHECK_EQ(dec_run(&d, pk, 7), GP_OK);
        CHECK_EQ(d.o.items_n, 5);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_ENV);
        CHECK_EQ(d.o.items[0].env_op, 0xE2);
        CHECK_EQ(d.o.items[0].tex_window, 0xABCDEu);
        CHECK_EQ(d.o.items[4].area_x0, 10); CHECK_EQ(d.o.items[4].area_y0, 20);
        CHECK_EQ(d.o.items[4].area_x1, 300); CHECK_EQ(d.o.items[4].area_y1, 200);
        CHECK_EQ(d.o.items[4].tex_window, 0xABCDEu);
        CHECK_EQ(d.o.items[4].flags & (GP_F_MASK_SET | GP_F_MASK_CHECK), GP_F_MASK_SET | GP_F_MASK_CHECK);
    }
    {   /* E6 with bit 0 clear turns the flags back off */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = env(0xE6, 3u);
        pk[1] = env(0xE6, 0u);
        pk[2] = hdr(0x68, 0); pk[3] = xy(0, 0);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[2].flags & (GP_F_MASK_SET | GP_F_MASK_CHECK), 0);
    }
    {   /* E1 writes the texpage latch that a later rectangle reports */
        Dec d; uint32_t pk[4];
        dec_init(&d);
        pk[0] = env(0xE1, 0x0123u);
        pk[1] = hdr(0x6C, 0); pk[2] = xy(0, 0); pk[3] = uvc(0, 0, 0);
        CHECK_EQ(dec_run(&d, pk, 4), GP_OK);
        CHECK_EQ(d.o.items[1].tpage, 0x0123);
        CHECK_EQ(d.o.items[1].semi_mode, (0x0123 >> 5) & 3);
    }
    {   /* E-commands with unused bits set still give the right fields */
        Dec d; uint32_t pk[2];
        dec_init(&d);
        pk[0] = env(0xE3, 0xFFFFFFFFu);
        CHECK_EQ(dec_run(&d, pk, 1), GP_OK);
        CHECK_EQ(d.st.area_x0, 0x3FF);
        CHECK_EQ(d.st.area_y0, 0x1FF);
        (void)pk[1];
    }
}

/* ---- section 7: capacity and errors --------------------------------------------------------------------------- */

static void test_capacity(void) {
    SECTION("capacity limits and argument errors");
    {   /* item array full: stops, earlier items stay valid */
        GpItem items[2];
        uint32_t pay[4];
        GpState st;
        GpOut o;
        uint32_t pk[6];
        int rc;
        gp0_state_init(&st);
        gp0_out_init(&o, items, 2, pay, 4);
        pk[0] = hdr(0x68, 0); pk[1] = xy(0, 0);
        pk[2] = hdr(0x68, 0); pk[3] = xy(1, 1);
        pk[4] = hdr(0x68, 0); pk[5] = xy(2, 2);
        rc = gp0_decode_words(pk, 6, &st, &o);
        CHECK_EQ(rc, GP_ERR_FULL);
        CHECK_EQ(o.items_n, 2);
        CHECK_EQ(items[1].x[0], 1);
    }
    {   /* payload full: the transfer is refused before any item is written */
        GpItem items[4];
        uint32_t pay[1];
        GpState st;
        GpOut o;
        uint32_t pk[3 + 3];
        int rc;
        gp0_state_init(&st);
        gp0_out_init(&o, items, 4, pay, 1);
        pk[0] = hdr(0xA0, 0); pk[1] = xy(0, 0); pk[2] = sz(3, 2);
        pk[3] = 1u; pk[4] = 2u; pk[5] = 3u;
        rc = gp0_decode_words(pk, 6, &st, &o);
        CHECK_EQ(rc, GP_ERR_FULL);
        CHECK_EQ(o.items_n, 0);
        CHECK_EQ(o.payload_n, 0);
    }
    {   /* argument errors */
        Dec d;
        uint32_t pk[1];
        GpState st;
        GpOut o;
        pk[0] = NOP;
        dec_init(&d);
        CHECK_EQ(gp0_decode_words(NULL, 1, &d.st, &d.o), GP_ERR_ARG);
        CHECK_EQ(gp0_decode_words(pk, 1, NULL, &d.o), GP_ERR_ARG);
        CHECK_EQ(gp0_decode_words(NULL, 0, &d.st, &d.o), GP_OK);
        gp0_state_init(&st);
        gp0_out_init(&o, NULL, 0, NULL, 0);
        CHECK_EQ(gp0_decode_words(pk, 1, &st, &o), GP_OK);   /* nop needs no item space */
    }
}

/* ---- section 8: ordering-table walk --------------------------------------------------------------------------- */

static void test_ordering_walk(void) {
    SECTION("ordering-table walk: node layout, terminator, empty list, loop guard");
    {   /* node A (0x100): count 4, mono triangle -> next B
     * node B (0x114): count 0 (empty node) -> next C
     * node C (0x118): count 3, E5 offset then a 1x1 rect -> end */
        static FakeMem m;
        Dec d;
        int rc;
        memset(&m, 0, sizeof m);
        m.base = 0x00100000u;
        m.n = 16;
        m.words[0] = (4u << 24) | 0x00100014u;                  /* node A header */
        m.words[1] = hdr(0x20, rgb(1, 2, 3));
        m.words[2] = xy(0, 0); m.words[3] = xy(4, 0); m.words[4] = xy(0, 4);
        m.words[5] = (0u << 24) | 0x00100018u;                  /* node B header */
        m.words[6] = (3u << 24) | 0x00FFFFFFu;                  /* node C header: last node */
        m.words[7] = env(0xE5, ((uint32_t)(1) << 11) | 2u);     /* offset (2, 1) */
        m.words[8] = hdr(0x68, 0); m.words[9] = xy(5, 5);
        dec_init(&d);
        rc = gp0_walk_ordering(fake_read, &m, 0x00100000u, 10, &d.st, &d.o);
        CHECK_EQ(rc, GP_OK);
        CHECK_EQ(d.o.nodes, 3);
        CHECK_EQ(d.o.items_n, 3);
        CHECK_EQ(d.o.items[0].type, GP_ITEM_TRI);
        CHECK_EQ(d.o.items[1].type, GP_ITEM_ENV);
        CHECK_EQ(d.o.items[2].type, GP_ITEM_RECT);
        CHECK_EQ(d.o.items[2].x[0], 7);
        CHECK_EQ(d.o.items[2].y[0], 6);
        CHECK_EQ(m.oob, 0u);
    }
    {   /* empty list: first address is the terminator */
        Dec d;
        FakeMem m;
        memset(&m, 0, sizeof m);
        m.base = 0x1000u;
        dec_init(&d);
        CHECK_EQ(gp0_walk_ordering(fake_read, &m, 0x00FFFFFFu, 4, &d.st, &d.o), GP_OK);
        CHECK_EQ(d.o.nodes, 0);
    }
    {   /* a node that points at itself: the guard stops the walk */
        Dec d;
        FakeMem m;
        memset(&m, 0, sizeof m);
        m.base = 0x2000u;
        m.n = 4;
        m.words[0] = (0u << 24) | 0x2000u;
        dec_init(&d);
        CHECK_EQ(gp0_walk_ordering(fake_read, &m, 0x2000u, 5, &d.st, &d.o), GP_ERR_NODES);
        CHECK_EQ(d.o.nodes, 5);
    }
    {   /* node with a polyline that ends inside the node */
        Dec d;
        FakeMem m;
        memset(&m, 0, sizeof m);
        m.base = 0x3000u;
        m.n = 8;
        m.words[0] = (5u << 24) | 0x00FFFFFFu;
        m.words[1] = hdr(0x48, 0); m.words[2] = xy(0, 0); m.words[3] = xy(2, 2);
        m.words[4] = 0x50005000u; m.words[5] = NOP;
        dec_init(&d);
        CHECK_EQ(gp0_walk_ordering(fake_read, &m, 0x3000u, 4, &d.st, &d.o), GP_OK);
        CHECK_EQ(d.o.items_n, 1);
        CHECK_EQ(d.o.commands, 2);
    }
    {   /* bad arguments */
        Dec d;
        dec_init(&d);
        CHECK_EQ(gp0_walk_ordering(NULL, NULL, 0x1000u, 1, &d.st, &d.o), GP_ERR_ARG);
    }
}

/* ---- section 9: VRAM ----------------------------------------------------------------------------------------- */

static GpuVram g_vram;          /* about 1 MiB: static, not on the stack */
static uint16_t g_snap[GPU_VRAM_H][GPU_VRAM_W];

static size_t count_nonzero(const GpuVram *v) {
    size_t i, j, n = 0;
    for (j = 0; j < GPU_VRAM_H; ++j) {
        for (i = 0; i < GPU_VRAM_W; ++i) {
            if (v->px[j][i]) n++;
        }
    }
    return n;
}

static int dirty_covers(const GpuVram *v, int x, int y) {
    int i;
    for (i = 0; i < gpu_vram_dirty_count(v); ++i) {
        GpuRect r;
        gpu_vram_dirty_get(v, i, &r);
        if (x >= r.x && x < r.x + r.w && y >= r.y && y < r.y + r.h) return 1;
    }
    return 0;
}

static void test_vram_basic(void) {
    uint16_t src[6] = {1, 2, 3, 4, 5, 6};
    uint16_t dst[6];
    gpu_vram_init(&g_vram);
    SECTION("VRAM: init, colour, load, store");
    CHECK_EQ(count_nonzero(&g_vram), 0);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 0);
    CHECK_EQ(gpu_vram_color15(255, 255, 255), 0x7FFF);
    CHECK_EQ(gpu_vram_color15(255, 0, 0), 0x001F);
    CHECK_EQ(gpu_vram_color15(0, 255, 0), 0x03E0);
    CHECK_EQ(gpu_vram_color15(0, 0, 255), 0x7C00);

    gpu_vram_load(&g_vram, 10, 20, 3, 2, src, 0);
    CHECK_EQ(g_vram.px[20][10], 1);
    CHECK_EQ(g_vram.px[20][12], 3);
    CHECK_EQ(g_vram.px[21][10], 4);
    CHECK_EQ(g_vram.px[21][12], 6);
    CHECK_EQ(g_vram.px[20][13], 0);
    CHECK_EQ(g_vram.px[19][10], 0);
    CHECK_EQ(count_nonzero(&g_vram), 6);

    gpu_vram_store(&g_vram, 10, 20, 3, 2, dst);
    CHECK(memcmp(src, dst, sizeof src) == 0);

    /* mask set: bit 15 forced on written pixels */
    gpu_vram_load(&g_vram, 40, 40, 2, 1, src, GPU_MASK_SET);
    CHECK_EQ(g_vram.px[40][40], 0x8001);
    CHECK_EQ(g_vram.px[40][41], 0x8002);

    /* mask check: a destination pixel with bit 15 set is kept */
    g_vram.px[40][40] = 0x8000;
    gpu_vram_load(&g_vram, 40, 40, 2, 1, src, GPU_MASK_CHECK);
    CHECK_EQ(g_vram.px[40][40], 0x8000);
    CHECK_EQ(g_vram.px[40][41], 0x8002);

    /* load_words: one continuous halfword stream, low half first */
    {
        uint32_t words[3] = {0x00020001u, 0x00040003u, 0x00060005u};
        gpu_vram_load_words(&g_vram, 100, 100, 3, 2, words, 0);
        CHECK_EQ(g_vram.px[100][100], 1);
        CHECK_EQ(g_vram.px[100][101], 2);
        CHECK_EQ(g_vram.px[100][102], 3);
        CHECK_EQ(g_vram.px[101][100], 4);   /* row 1 starts mid-word, the stream does not restart */
        CHECK_EQ(g_vram.px[101][102], 6);
    }
}

static void test_vram_wrap(void) {
    uint16_t px4[4] = {11, 12, 13, 14};
    uint16_t px3[3] = {21, 22, 23};
    uint16_t px1;
    uint16_t back[4];
    SECTION("VRAM: wrap-around at the 1024 and 512 edges");
    gpu_vram_init(&g_vram);
    gpu_vram_load(&g_vram, 1022, 0, 4, 1, px4, 0);
    CHECK_EQ(g_vram.px[0][1022], 11);
    CHECK_EQ(g_vram.px[0][1023], 12);
    CHECK_EQ(g_vram.px[0][0], 13);
    CHECK_EQ(g_vram.px[0][1], 14);
    gpu_vram_store(&g_vram, 1022, 0, 4, 1, back);
    CHECK(memcmp(px4, back, sizeof px4) == 0);

    gpu_vram_load(&g_vram, 5, 510, 1, 3, px3, 0);
    CHECK_EQ(g_vram.px[510][5], 21);
    CHECK_EQ(g_vram.px[511][5], 22);
    CHECK_EQ(g_vram.px[0][5], 23);

    px1 = 77;
    gpu_vram_load(&g_vram, -1, -1, 1, 1, &px1, 0);
    CHECK_EQ(g_vram.px[511][1023], 77);

    gpu_vram_init(&g_vram);
    gpu_vram_load(&g_vram, 1020, 511, 8, 2, (const uint16_t[16]){1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16}, 0);
    CHECK_EQ(g_vram.px[511][1020], 1);
    CHECK_EQ(g_vram.px[511][3], 8);      /* 1020 + 7 wraps to 3 */
    CHECK_EQ(g_vram.px[0][1020], 9);     /* row 512 wraps to 0 */
    CHECK_EQ(g_vram.px[0][3], 16);
}

static void test_vram_copy(void) {
    static uint16_t expect[GPU_VRAM_H][GPU_VRAM_W];
    size_t i, j;
    int rc;
    SECTION("VRAM: copy, overlap, wrap, mask");
    gpu_vram_init(&g_vram);
    for (j = 0; j < 16; ++j) for (i = 0; i < 16; ++i) g_vram.px[50 + j][100 + i] = (uint16_t)(j * 16 + i + 1);

    /* disjoint copy */
    rc = gpu_vram_copy(&g_vram, 100, 50, 300, 200, 16, 16, 0);
    CHECK_EQ(rc, 0);
    {
        int ok = 1;
        for (j = 0; j < 16; ++j) for (i = 0; i < 16; ++i) ok &= (g_vram.px[200 + j][300 + i] == g_vram.px[50 + j][100 + i]);
        CHECK(ok);
    }

    /* overlapping copy shifted right by one pixel */
    for (i = 0; i < 8; ++i) g_vram.px[60][400 + i] = (uint16_t)(i + 1);
    {
        uint16_t orig[8];
        memcpy(orig, &g_vram.px[60][400], sizeof orig);
        rc = gpu_vram_copy(&g_vram, 400, 60, 401, 60, 8, 1, 0);
        CHECK_EQ(rc, 0);
        for (i = 0; i < 8; ++i) {
            CHECK_EQ(g_vram.px[60][401 + i], orig[i]);
        }
    }

    /* overlapping copy shifted down by two rows */
    for (j = 0; j < 4; ++j) for (i = 0; i < 4; ++i) g_vram.px[70 + j][500 + i] = (uint16_t)(j * 4 + i + 100);
    {
        uint16_t orig[4][4];
        for (j = 0; j < 4; ++j) for (i = 0; i < 4; ++i) orig[j][i] = g_vram.px[70 + j][500 + i];
        CHECK_EQ(gpu_vram_copy(&g_vram, 500, 70, 500, 72, 4, 4, 0), 0);
        for (j = 0; j < 4; ++j) for (i = 0; i < 4; ++i) CHECK_EQ(g_vram.px[72 + j][500 + i], orig[j][i]);
    }

    /* wrap: source straddles x = 1024, destination straddles y = 512 */
    gpu_vram_init(&g_vram);
    for (i = 0; i < 8; ++i) {
        g_vram.px[10][(1020 + i) % 1024] = (uint16_t)(i + 1);
        g_vram.px[11][(1020 + i) % 1024] = (uint16_t)(i + 21);
    }
    {
        uint16_t orig[2][8];
        for (i = 0; i < 8; ++i) {
            orig[0][i] = g_vram.px[10][(1020 + i) % 1024];
            orig[1][i] = g_vram.px[11][(1020 + i) % 1024];
        }
        CHECK_EQ(gpu_vram_copy(&g_vram, 1020, 10, 500, 511, 8, 2, 0), 0);
        for (i = 0; i < 8; ++i) CHECK_EQ(g_vram.px[511][500 + i], orig[0][i]);
        for (i = 0; i < 8; ++i) CHECK_EQ(g_vram.px[0][500 + i], orig[1][i]);   /* second row wraps to y=0 */
    }

    /* mask check on copy: destination with bit 15 kept, mask set forces bit 15 */
    gpu_vram_init(&g_vram);
    g_vram.px[1][1] = 0x8005;
    g_vram.px[1][2] = 0x0007;
    g_vram.px[0][0] = 0x0003;
    g_vram.px[0][1] = 0x0004;
    CHECK_EQ(gpu_vram_copy(&g_vram, 0, 0, 1, 1, 2, 1, GPU_MASK_CHECK), 0);
    CHECK_EQ(g_vram.px[1][1], 0x8005);   /* protected */
    CHECK_EQ(g_vram.px[1][2], 0x0004);
    gpu_vram_init(&g_vram);
    g_vram.px[0][0] = 0x0003;
    CHECK_EQ(gpu_vram_copy(&g_vram, 0, 0, 9, 9, 1, 1, GPU_MASK_SET), 0);
    CHECK_EQ(g_vram.px[9][9], 0x8003);
    (void)expect;
}

static void test_vram_fill(void) {
    size_t x, y;
    int ok;
    SECTION("VRAM: fill alignment, wrap, mask, zero size");
    gpu_vram_init(&g_vram);
    gpu_vram_fill(&g_vram, 5, 7, 3, 2, 0x1234);
    /* x=5 aligns down to 0, width 3 rounds up to 16: columns 0..15 */
    CHECK_EQ(g_vram.px[7][0], 0x1234);
    CHECK_EQ(g_vram.px[7][15], 0x1234);
    CHECK_EQ(g_vram.px[7][16], 0);
    CHECK_EQ(g_vram.px[6][0], 0);
    CHECK_EQ(g_vram.px[9][0], 0);
    CHECK_EQ(count_nonzero(&g_vram), 32);

    gpu_vram_init(&g_vram);
    gpu_vram_fill(&g_vram, 0, 0, 17, 1, 0x00FF);
    CHECK_EQ(g_vram.px[0][31], 0x00FF);   /* 17 rounds up to 32 */
    CHECK_EQ(g_vram.px[0][32], 0);

    /* wrap: x=1016 aligns to 1008, width 32 covers 1008..1023 and 0..15 */
    gpu_vram_init(&g_vram);
    gpu_vram_fill(&g_vram, 1016, 0, 32, 1, 0x7FFF);
    CHECK_EQ(g_vram.px[0][1008], 0x7FFF);
    CHECK_EQ(g_vram.px[0][1023], 0x7FFF);
    CHECK_EQ(g_vram.px[0][0], 0x7FFF);
    CHECK_EQ(g_vram.px[0][15], 0x7FFF);
    CHECK_EQ(g_vram.px[0][16], 0);
    CHECK_EQ(count_nonzero(&g_vram), 32);

    /* fill ignores the mask bits: a protected pixel is overwritten, with bit 15 cleared */
    gpu_vram_init(&g_vram);
    g_vram.px[3][3] = 0x8000;
    gpu_vram_fill(&g_vram, 0, 3, 16, 1, 0xFFFF);
    CHECK_EQ(g_vram.px[3][3], 0x7FFF);

    /* zero or negative sizes do nothing */
    gpu_vram_init(&g_vram);
    gpu_vram_fill(&g_vram, 0, 0, 0, 5, 0x1111);
    gpu_vram_fill(&g_vram, 0, 0, 5, 0, 0x1111);
    CHECK_EQ(count_nonzero(&g_vram), 0);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 0);

    /* full-width full-height fill covers everything */
    gpu_vram_init(&g_vram);
    gpu_vram_fill(&g_vram, 0, 0, 1024, 512, 0x0421);
    ok = 1;
    for (y = 0; y < GPU_VRAM_H; ++y) for (x = 0; x < GPU_VRAM_W; ++x) ok &= (g_vram.px[y][x] == 0x0421);
    CHECK(ok);
}

static void test_dirty(void) {
    GpuRect r;
    SECTION("dirty-rectangle tracker");
    gpu_vram_init(&g_vram);
    gpu_vram_load(&g_vram, 10, 20, 3, 2, (const uint16_t[6]){1,2,3,4,5,6}, 0);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 1);
    CHECK_EQ(gpu_vram_dirty_get(&g_vram, 0, &r), 1);
    CHECK_EQ(r.x, 10); CHECK_EQ(r.y, 20); CHECK_EQ(r.w, 3); CHECK_EQ(r.h, 2);

    gpu_vram_dirty_add(&g_vram, 500, 400, 1, 1);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 2);

    /* overlapping write merges into the first rectangle */
    gpu_vram_load(&g_vram, 12, 21, 5, 5, (const uint16_t[25]){0}, 0);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 2);
    {
        int found = 0, i;
        for (i = 0; i < gpu_vram_dirty_count(&g_vram); ++i) {
            gpu_vram_dirty_get(&g_vram, i, &r);
            if (r.x == 10 && r.y == 20 && r.w == 7 && r.h == 6) found = 1;
        }
        CHECK(found); /* dirty-list order is deliberately unspecified */
    }

    /* wrap write becomes two pieces at the two edges */
    gpu_vram_clear_dirty(&g_vram);
    gpu_vram_load(&g_vram, 1022, 0, 4, 1, (const uint16_t[4]){1,2,3,4}, 0);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 2);
    CHECK(dirty_covers(&g_vram, 1023, 0) && dirty_covers(&g_vram, 0, 0) && dirty_covers(&g_vram, 1, 0));
    CHECK(!dirty_covers(&g_vram, 2, 0));

    /* out-of-range index and clear */
    CHECK_EQ(gpu_vram_dirty_get(&g_vram, 99, &r), 0);
    gpu_vram_clear_dirty(&g_vram);
    CHECK_EQ(gpu_vram_dirty_count(&g_vram), 0);
}

static void test_dirty_overflow(void) {
    int i;
    int ok = 1;
    SECTION("dirty tracker: overflow collapses, never under-covers");
    gpu_vram_init(&g_vram);
    for (i = 0; i < 40; ++i) {
        gpu_vram_dirty_add(&g_vram, i * 20, (i * 7) % 500, 1, 1);
        if (gpu_vram_dirty_count(&g_vram) > GPU_VRAM_DIRTY_MAX) ok = 0;
    }
    CHECK(ok);
    for (i = 0; i < 40; ++i) {
        ok &= dirty_covers(&g_vram, i * 20, (i * 7) % 500);
    }
    CHECK(ok);
}

static uint32_t g_rng = 12345u;
static uint32_t rnd(void) {
    g_rng = g_rng * 1664525u + 1013904223u;
    return g_rng >> 8;
}

static void test_random_coverage(void) {
    int iter;
    size_t bad = 0;
    SECTION("random VRAM operations: every changed pixel is covered by a dirty rect");
    gpu_vram_init(&g_vram);
    for (iter = 0; iter < 300; ++iter) {
        int kind = (int)(rnd() % 3u);
        int x = (int)(rnd() % 1200u) - 100;   /* includes negatives and values past the edge */
        int y = (int)(rnd() % 600u) - 50;
        int w = 1 + (int)(rnd() % 200u);
        int h = 1 + (int)(rnd() % 120u);
        unsigned mask = rnd() % 4u;
        size_t px, py;
        uint16_t buf[200 * 120];
        if (rnd() % 10u == 0u) gpu_vram_clear_dirty(&g_vram);
        memcpy(g_snap, g_vram.px, sizeof g_snap);
        if (kind == 0) {
            size_t k;
            for (k = 0; k < (size_t)w * (size_t)h; ++k) buf[k] = (uint16_t)rnd();
            gpu_vram_load(&g_vram, x, y, w, h, buf, mask);
        } else if (kind == 1) {
            gpu_vram_fill(&g_vram, x, y, w, h, (uint16_t)rnd());
        } else {
            gpu_vram_copy(&g_vram, x, y, (int)(rnd() % 1024u), (int)(rnd() % 512u), w, h, mask);
        }
        if (gpu_vram_dirty_count(&g_vram) > GPU_VRAM_DIRTY_MAX) bad++;
        for (py = 0; py < GPU_VRAM_H; ++py) {
            for (px = 0; px < GPU_VRAM_W; ++px) {
                if (g_snap[py][px] != g_vram.px[py][px] && !dirty_covers(&g_vram, (int)px, (int)py)) {
                    bad++;
                }
            }
        }
    }
    CHECK_EQ(bad, 0);
}

/* ---- main ----------------------------------------------------------------------------------------------------- */

int main(void) {
    printf("gpu_test\n");
    test_length_table();
    test_length_by_decoding();
    test_unknown_opcodes();
    test_polygons();
    test_lines();
    test_rects();
    test_fill_and_copies();
    test_environment();
    test_capacity();
    test_ordering_walk();
    test_vram_basic();
    test_vram_wrap();
    test_vram_copy();
    test_vram_fill();
    test_dirty();
    test_dirty_overflow();
    test_random_coverage();
    printf("\n%d passed, %d failed\n", g_pass, g_fail);
    return g_fail ? 1 : 0;
}
