/* Unit tests of platform/gpu_soft.c (software rasteriser of decoded GP0 items). Every expected pixel is worked out by hand from the
 * reference arithmetic (runtime/src/gpu_sw_renderer.c, gpu_sw_edges.h), not computed from the implementation. The worked
 * values are written next to each check.
 *
 * Build and run (plain C99; the binary goes to the scratchpad, not into the tree):
 *   cc -std=c99 -Wall -Wextra -I platform -o "$OUT/test_soft" tools-phase1/gpu_test/test_soft.c \
 *      platform/gpu_soft.c platform/gpu_vram.c platform/gpu_gp0.c && "$OUT/test_soft"
 * Exit status 0 when every check passes. */
#include "gpu_gp0.h"
#include "gpu_soft.h"
#include "gpu_vram.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_pass = 0;
static int g_fail = 0;
static const char *g_section = "";

#define SECTION(name) do { g_section = (name); printf("  %s\n", (name)); } while (0)

#define CHECK_EQ(a, b) do { \
        long long va_ = (long long)(a), vb_ = (long long)(b); \
        if (va_ == vb_) { g_pass++; } \
        else { g_fail++; fprintf(stderr, "FAIL [%s] line %d: %s == %s (got %lld, want %lld)\n", \
                                  g_section, __LINE__, #a, #b, va_, vb_); } \
    } while (0)

static GpuVram *g_vram;
static GpuSoftConfig g_cfg = { 384, 240, NULL, 0 };

static void clear_vram(void) {
    gpu_vram_init(g_vram);
}

/* A draw item with the full drawing area and no offset, mask or window. */
static GpItem base_item(uint8_t type) {
    GpItem it;
    memset(&it, 0, sizeof it);
    it.type = type;
    it.area_x0 = 0; it.area_y0 = 0; it.area_x1 = 1023; it.area_y1 = 511;
    return it;
}

static uint16_t px(int x, int y) { return g_vram->px[y][x]; }

static void set_px(int x, int y, uint16_t v) { g_vram->px[y][x] = v; }

static void test_flat_rect(void) {
    GpItem it;
    SECTION("flat rectangle 4x2 at (10,10), colour red (rgb 255,0,0) = 0x001F");
    clear_vram();
    it = base_item(GP_ITEM_RECT);
    it.x[0] = 10; it.y[0] = 10; it.w = 4; it.h = 2;
    it.r[0] = 255; it.g[0] = 0; it.b[0] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(10, 10), 0x001F);
    CHECK_EQ(px(13, 11), 0x001F);
    CHECK_EQ(px(14, 10), 0);            /* one past the right edge */
    CHECK_EQ(px(10, 12), 0);            /* one below the bottom edge */
}

static void test_flat_triangle(void) {
    GpItem it;
    SECTION("flat triangle (20,20),(24,20),(20,24): rows 20..23 get 4,3,2,1 pixels");
    /* Sorted: (20,20),(24,20),(20,24). Long edge x=20 on every row. Short edge from (24,20) to (20,24) has slope -1, so its
     * x at row 20+k is 24-k (edge_step gives exactly -2^32 per row, no rounding). Pixels are [long, short) per row. */
    clear_vram();
    it = base_item(GP_ITEM_TRI);
    it.x[0] = 20; it.y[0] = 20; it.x[1] = 24; it.y[1] = 20; it.x[2] = 20; it.y[2] = 24;
    it.r[0] = it.r[1] = it.r[2] = 255; it.g[0] = it.g[1] = it.g[2] = 0; it.b[0] = it.b[1] = it.b[2] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(23, 20), 0x001F);
    CHECK_EQ(px(24, 20), 0);
    CHECK_EQ(px(22, 21), 0x001F);
    CHECK_EQ(px(23, 21), 0);
    CHECK_EQ(px(21, 22), 0x001F);
    CHECK_EQ(px(22, 22), 0);
    CHECK_EQ(px(20, 23), 0x001F);
    CHECK_EQ(px(21, 23), 0);
}

static void test_gouraud_triangle(void) {
    GpItem it;
    SECTION("Gouraud triangle (10,10,r0),(14,10,r31),(10,14,r0): row 10 red 0,7,15,23");
    /* Sorted: y0=y1=10, y2=14. Row 10 is the second half (y >= y1): beta = 0, alpha = 0, so the left end colour is 0 and the
     * right end colour is 31. Across the span of 4, r = (int)(31 * t), t = (x-10)/4: 0, 7, 15, 23. */
    clear_vram();
    it = base_item(GP_ITEM_TRI);
    it.flags = GP_F_GOURAUD;
    it.x[0] = 10; it.y[0] = 10; it.r[0] = 0;
    it.x[1] = 14; it.y[1] = 10; it.r[1] = 255;
    it.x[2] = 10; it.y[2] = 14; it.r[2] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(10, 10), 0x0000);
    CHECK_EQ(px(11, 10), 0x0007);
    CHECK_EQ(px(12, 10), 0x000F);
    CHECK_EQ(px(13, 10), 0x0017);
    CHECK_EQ(px(14, 10), 0);
}

static void test_textured_rect_4bit(void) {
    GpItem it;
    SECTION("4-bit textured rect, raw texture: texels 1,2,3,4 through CLUT row 1");
    /* Texture page 0 (x 0, y 0), 4-bit. Word (0,0) = 0x4321: texels u=0..3 are indices 1,2,3,4. CLUT at (0,1): index k at
     * (k,1). Raw texture: colour is the texel itself. Texel 0 is never drawn. */
    clear_vram();
    set_px(0, 0, 0x4321);
    set_px(1, 1, 0x1111); set_px(2, 1, 0x2222); set_px(3, 1, 0x3333); set_px(4, 1, 0x4444);
    it = base_item(GP_ITEM_RECT);
    it.flags = GP_F_TEXTURED | GP_F_RAW_TEX;
    it.x[0] = 20; it.y[0] = 20; it.w = 4; it.h = 1;
    it.u[0] = 0; it.v[0] = 0;
    it.clut = (uint16_t)(1 << 6);       /* clut x = 0, clut y = 1 */
    it.tpage = 0;
    it.r[0] = 128; it.g[0] = 128; it.b[0] = 128;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(20, 20), 0x1111);
    CHECK_EQ(px(21, 20), 0x2222);
    CHECK_EQ(px(22, 20), 0x3333);
    CHECK_EQ(px(23, 20), 0x4444);
}

static void test_textured_modulation(void) {
    GpItem it;
    SECTION("modulated texel: colour 128 is neutral, colour 0 gives black");
    /* Modulation factor is colour >> 3 (128 -> 16); result channel = (texel * 16) >> 4 = texel. Colour 0 gives factor 0. */
    clear_vram();
    set_px(0, 0, 0x4321);
    set_px(1, 1, 0x1111); set_px(2, 1, 0x2222); set_px(3, 1, 0x3333); set_px(4, 1, 0x4444);
    it = base_item(GP_ITEM_RECT);
    it.flags = GP_F_TEXTURED;
    it.x[0] = 30; it.y[0] = 30; it.w = 2; it.h = 1;
    it.u[0] = 0; it.v[0] = 0;
    it.clut = (uint16_t)(1 << 6);
    it.r[0] = 128; it.g[0] = 128; it.b[0] = 128;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(30, 30), 0x1111);      /* 0x1111 is r=17, g=8, b=4: neutral modulation keeps it */
    it.x[0] = 40; it.r[0] = 0; it.g[0] = 0; it.b[0] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(40, 30), 0);
    CHECK_EQ(px(41, 30), 0);
}

static void test_semi_modes(void) {
    GpItem it;
    SECTION("semi-transparency modes 0..3 on a 1x1 rect");
    /* Back colour and front colour, red channel only (5 bit). Front is always colour (r, 0, 0) with r = 0x1F or 0x05 as noted. */
    clear_vram();
    it = base_item(GP_ITEM_RECT);
    it.flags = GP_F_SEMI;
    it.w = 1; it.h = 1;
    /* mode 0: (B + F) / 2 with B = 31 (0x7FFF) and F = 0: 15 per channel -> 0x3DEF */
    set_px(50, 50, 0x7FFF); it.x[0] = 50; it.y[0] = 50; it.semi_mode = 0; it.r[0] = 0; it.g[0] = 0; it.b[0] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(50, 50), 0x3DEF);
    /* mode 1: B + F saturating at 31: B = 30 (0x001E), F = 5 (0x0005) -> 31 */
    set_px(51, 50, 0x001E); it.x[0] = 51; it.semi_mode = 1; it.r[0] = 5 << 3; it.g[0] = 0; it.b[0] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(51, 50), 0x001F);
    /* mode 2: B - F saturating at 0: B = 8, F = 10 -> 0 */
    set_px(52, 50, 0x0008); it.x[0] = 52; it.semi_mode = 2; it.r[0] = 10 << 3;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(52, 50), 0x0000);
    /* mode 3: B + F/4: B = 16, F = 20 -> 16 + 5 = 21 */
    set_px(53, 50, 0x0010); it.x[0] = 53; it.semi_mode = 3; it.r[0] = 20 << 3;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(53, 50), 0x0015);
}

static void test_mask_bits(void) {
    GpItem it;
    SECTION("mask bit: set forces bit 15, check protects written pixels");
    clear_vram();
    it = base_item(GP_ITEM_RECT);
    it.w = 2; it.h = 1; it.x[0] = 60; it.y[0] = 60;
    it.r[0] = 255; it.g[0] = 0; it.b[0] = 0;          /* 0x001F */
    it.flags = GP_F_MASK_SET;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(60, 60), 0x801F);
    /* check: pixel 60 has bit 15 set and is protected; pixel 61 has no bit 15 and is written */
    set_px(61, 60, 0x0007);
    it.flags = GP_F_MASK_CHECK; it.r[0] = 0; it.g[0] = 255; it.b[0] = 0;   /* 0x03E0 */
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(60, 60), 0x801F);
    CHECK_EQ(px(61, 60), 0x03E0);
}

static void test_draw_area(void) {
    GpItem it;
    SECTION("drawing area (0,0)-(5,5) clips a rect covering 0..9");
    clear_vram();
    it = base_item(GP_ITEM_RECT);
    it.area_x0 = 0; it.area_y0 = 0; it.area_x1 = 5; it.area_y1 = 5;
    it.x[0] = 0; it.y[0] = 0; it.w = 10; it.h = 10;
    it.r[0] = 255; it.g[0] = 255; it.b[0] = 255;      /* 0x7FFF */
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(5, 5), 0x7FFF);
    CHECK_EQ(px(6, 5), 0);
    CHECK_EQ(px(5, 6), 0);
}

static void test_lines(void) {
    GpItem it;
    SECTION("flat line (30,30)-(33,30) and shaded line (40,40)(c=0) to (43,40)(c=31)");
    clear_vram();
    it = base_item(GP_ITEM_LINE);
    it.x[0] = 30; it.y[0] = 30; it.x[1] = 33; it.y[1] = 30;
    it.r[0] = it.r[1] = 255; it.g[0] = it.g[1] = 0; it.b[0] = it.b[1] = 0;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(30, 30), 0x001F);
    CHECK_EQ(px(33, 30), 0x001F);
    CHECK_EQ(px(34, 30), 0);
    it = base_item(GP_ITEM_LINE);
    it.flags = GP_F_GOURAUD;
    it.x[0] = 40; it.y[0] = 40; it.x[1] = 43; it.y[1] = 40;
    it.r[0] = 0; it.g[0] = 0; it.b[0] = 0;
    it.r[1] = 255; it.g[1] = 0; it.b[1] = 0;          /* 31 in 5 bits */
    gpu_soft_draw(g_vram, &it, &g_cfg);
    /* step*31/total, total = 3: 0, 31/3 = 10, 62/3 = 20, 31 */
    CHECK_EQ(px(40, 40), 0x0000);
    CHECK_EQ(px(41, 40), 0x000A);
    CHECK_EQ(px(42, 40), 0x0014);
    CHECK_EQ(px(43, 40), 0x001F);
}

static void test_oversize_rejected(void) {
    GpItem it;
    SECTION("triangle wider than 1023 is not drawn");
    clear_vram();
    it = base_item(GP_ITEM_TRI);
    it.x[0] = 0; it.y[0] = 0; it.x[1] = 1100; it.y[1] = 0; it.x[2] = 0; it.y[2] = 10;
    it.r[0] = it.r[1] = it.r[2] = 255;
    gpu_soft_draw(g_vram, &it, &g_cfg);
    CHECK_EQ(px(5, 5), 0);
}

int main(void) {
    g_vram = (GpuVram *)malloc(sizeof *g_vram);
    if (!g_vram) { fprintf(stderr, "out of memory\n"); return 1; }
    printf("gpu_soft rasteriser tests\n");
    test_flat_rect();
    test_flat_triangle();
    test_gouraud_triangle();
    test_textured_rect_4bit();
    test_textured_modulation();
    test_semi_modes();
    test_mask_bits();
    test_draw_area();
    test_lines();
    test_oversize_rejected();
    free(g_vram);
    printf("%d passed, %d failed\n", g_pass, g_fail);
    return g_fail ? 1 : 0;
}
