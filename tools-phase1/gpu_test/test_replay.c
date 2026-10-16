/* Ordered replay test for platform/gpu_raster.c (ordered stream, gpu_raster_replay).
 *
 * The scenario: a 15-bit texture is uploaded (LoadImage), a textured RECT samples it, the texture area is overwritten by a
 * second upload, a copy from a third area, and a fill; each textured RECT is issued between those writes. A replay of the
 * published stream must show every draw with the texels that were in VRAM when that draw was issued. The end-of-frame VRAM
 * of the replay must equal the published end-of-frame VRAM. The GP0 decoder is also exercised: a decoded GP0(A0) transfer
 * goes through gpu_raster_record exactly as hybrid/jojo_gpu.c does it.
 *
 * Expected values are written out by hand from the scenario, not computed from the implementation.
 *
 * Build and run (plain C99, no PS1 types; the output binary goes to the scratchpad, not into the tree):
 *   cc -std=c99 -Wall -Wextra -I platform -o "$OUT/test_replay" tools-phase1/gpu_test/test_replay.c \
 *      platform/gpu_raster.c platform/gpu_vram.c platform/gpu_gp0.c -lpthread && "$OUT/test_replay"
 * Exit status 0 when every check passes. */
#include "gpu_gp0.h"
#include "gpu_raster.h"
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

/* The texture page: 15-bit colour at VRAM (512,256), page word 0x118 (x page 8, y page 1, depth 2). */
#define TEX_X 512
#define TEX_Y 256
#define TPAGE 0x0118u

static GpuVram *g_model;      /* replay model, heap-allocated (1 MiB) */
static GpuVram *g_snapshot;   /* end-of-frame copy of the published VRAM */
static GpItem  *g_stream;
static uint32_t *g_words;

typedef struct {
    int n;
    uint16_t texel[8];   /* texel sampled by each draw, in stream order */
    uint8_t  type[8];
} Probe;

/* Visitor: samples the texel that a draw at (u,v) of the texture page would read, using the VRAM at that draw. */
static void probe_draw(void *ctx, const GpItem *draw, const GpuVram *vram) {
    Probe *p = (Probe *)ctx;
    unsigned page_x = (draw->tpage & 0xFu) * 64u;
    unsigned page_y = ((draw->tpage >> 4) & 1u) * 256u;
    if (p->n < 8) {
        p->texel[p->n] = vram->px[page_y + draw->v[0]][page_x + draw->u[0]];
        p->type[p->n] = draw->type;
    }
    p->n++;
}

static void fill_words(uint32_t *words, int count, uint16_t value) {
    int i;
    for (i = 0; i < count; i++) words[i] = (uint32_t)value | ((uint32_t)value << 16);
}

static GpItem textured_rect(void) {
    GpItem it;
    memset(&it, 0, sizeof it);
    it.type = GP_ITEM_RECT;
    it.x[0] = 0; it.y[0] = 0;
    it.w = 16; it.h = 16;
    it.flags = GP_F_TEXTURED;
    it.tpage = TPAGE;
    it.u[0] = 0; it.v[0] = 0;
    return it;
}

static void test_replay_ordering(void) {
    Probe probe;
    GpItem draw;
    size_t n_items = 0, n_words = 0;
    int rc;
    SECTION("texture upload, draw, overwrite, draw, copy, draw, fill, draw");

    gpu_raster_reset();
    memset(&probe, 0, sizeof probe);

    fill_words(g_words, 128, 0x1234u);                       /* A: upload 16x16 at the texture page */
    gpu_raster_load_words(TEX_X, TEX_Y, 16, 16, g_words, 0);
    draw = textured_rect();
    CHECK_EQ(gpu_raster_append(&draw, 1), 0);                 /* draw 1 must see A */

    fill_words(g_words, 128, 0x5678u);                       /* B: overwrite the same area */
    gpu_raster_load_words(TEX_X, TEX_Y, 16, 16, g_words, 0);
    CHECK_EQ(gpu_raster_append(&draw, 1), 0);                 /* draw 2 must see B */

    gpu_raster_fill(608, 304, 16, 16, 0x0ABCu);              /* C: fill a source area (16-aligned) */
    CHECK_EQ(gpu_raster_copy(608, 304, TEX_X, TEX_Y, 16, 16, 0), 0);  /* copy C over the texture */
    CHECK_EQ(gpu_raster_append(&draw, 1), 0);                 /* draw 3 must see C */

    gpu_raster_fill(TEX_X, TEX_Y, 16, 16, 0x7FFFu);          /* D: fill the texture area white */
    CHECK_EQ(gpu_raster_append(&draw, 1), 0);                 /* draw 4 must see D */

    gpu_raster_publish_frame();

    /* Stream shape: 4 draws, 2 uploads, 1 fill for the texture area, 1 fill for the source, 1 copy. */
    CHECK_EQ(gpu_raster_copy_published(NULL, 0, &n_items, NULL, 0, NULL, NULL), 0);   /* refused: no buffer, count still set */
    CHECK_EQ(n_items, 9);

    rc = gpu_raster_copy_published_ordered(g_stream, 16, &n_items, g_words, GPU_RASTER_MAX_PAYLOAD_WORDS, &n_words,
                                           (uint16_t *)g_snapshot->px, GPU_RASTER_VRAM_PIXELS, NULL, NULL);
    CHECK_EQ(rc, 1);
    CHECK_EQ(n_items, 9);
    CHECK_EQ(n_words, 256);            /* two 16x16 uploads, 128 words each */

    gpu_vram_init(g_model);
    rc = gpu_raster_replay(g_model, NULL, g_stream, n_items, g_words, n_words, probe_draw, &probe);
    CHECK_EQ(rc, 0);
    CHECK_EQ(probe.n, 4);
    CHECK_EQ(probe.type[0], GP_ITEM_RECT);
    CHECK_EQ(probe.texel[0], 0x1234);   /* draw 1 */
    CHECK_EQ(probe.texel[1], 0x5678);   /* draw 2 */
    CHECK_EQ(probe.texel[2], 0x0ABC);   /* draw 3 */
    CHECK_EQ(probe.texel[3], 0x7FFF);   /* draw 4 */

    /* The replay's end-of-frame VRAM must equal the published end-of-frame VRAM, pixel for pixel. */
    CHECK(memcmp(g_model->px, g_snapshot->px, sizeof g_model->px) == 0);
    CHECK_EQ(g_model->px[TEX_Y][TEX_X], 0x7FFF);
}

static void test_decoded_transfer(void) {
    /* GP0(A0) transfer of 4x2 pixels (8 pixels, 4 words) to (16,8), decoded by gp0_decode_words and recorded as
     * jojo_gpu.c does. Pixel k of the transfer is 0x1000 + k. */
    uint32_t words[7];
    GpState st;
    GpItem items[4];
    uint32_t payload[4];
    GpOut out;
    Probe probe;
    GpItem draw;
    size_t n_items = 0, n_words = 0;
    int rc, k;
    SECTION("decoded GP0(A0) transfer through gp0 decoder and gpu_raster_record");

    gpu_raster_reset();
    gp0_state_init(&st);
    gp0_out_init(&out, items, 4, payload, 4);
    words[0] = 0xA0000000u;
    words[1] = (8u << 16) | 16u;          /* y=8, x=16 */
    words[2] = (2u << 16) | 4u;           /* h=2, w=4 */
    for (k = 0; k < 4; k++) words[3 + k] = (0x1000u + 2u * (uint32_t)k) | ((0x1001u + 2u * (uint32_t)k) << 16);
    CHECK_EQ(gp0_decode_words(words, 7, &st, &out), GP_OK);
    CHECK_EQ(out.items_n, 1);
    CHECK_EQ(out.payload_n, 4);
    CHECK_EQ(gpu_raster_record(out.items, out.items_n, out.payload, out.payload_n), 0);

    /* A draw after the transfer, sampling the texel at (16,8): texture page 0 (x 0, y 0), u=16, v=8. */
    memset(&draw, 0, sizeof draw);
    draw.type = GP_ITEM_RECT; draw.w = 4; draw.h = 2; draw.flags = GP_F_TEXTURED; draw.tpage = 0u;
    draw.u[0] = 16; draw.v[0] = 8;
    CHECK_EQ(gpu_raster_append(&draw, 1), 0);
    gpu_raster_publish_frame();

    rc = gpu_raster_copy_published_ordered(g_stream, 8, &n_items, g_words, 64, &n_words,
                                           (uint16_t *)g_snapshot->px, GPU_RASTER_VRAM_PIXELS, NULL, NULL);
    CHECK_EQ(rc, 1);
    CHECK_EQ(n_items, 2);
    CHECK_EQ(n_words, 4);
    gpu_vram_init(g_model);
    memset(&probe, 0, sizeof probe);
    CHECK_EQ(gpu_raster_replay(g_model, NULL, g_stream, n_items, g_words, n_words, probe_draw, &probe), 0);
    CHECK_EQ(probe.n, 1);
    CHECK_EQ(probe.texel[0], 0x1000);
    CHECK_EQ(g_model->px[8][16], 0x1000);
    CHECK_EQ(g_model->px[8][19], 0x1003);
    CHECK_EQ(g_model->px[9][16], 0x1004);
    CHECK_EQ(g_model->px[9][19], 0x1007);
    CHECK(memcmp(g_model->px, g_snapshot->px, sizeof g_model->px) == 0);
}

static void test_refusals(void) {
    GpItem *big;
    GpItem bad;
    GpItem transfer;
    uint32_t dummy = 0;
    size_t n_items = 0;
    size_t i;
    SECTION("refusals leave the stream unchanged");

    gpu_raster_reset();
    big = (GpItem *)calloc(GPU_RASTER_MAX_ITEMS + 1u, sizeof *big);
    CHECK(big != NULL);
    if (!big) return;
    for (i = 0; i <= GPU_RASTER_MAX_ITEMS; i++) big[i].type = GP_ITEM_RECT;
    CHECK_EQ(gpu_raster_record(big, GPU_RASTER_MAX_ITEMS + 1u, NULL, 0), -1);   /* one entry too many: whole batch refused */
    free(big);

    memset(&bad, 0, sizeof bad);
    bad.type = GP_ITEM_COPY_TO_VRAM; bad.w = 4; bad.h = 4; bad.payload_n = 2;   /* needs 8 words */
    CHECK_EQ(gpu_raster_record(&bad, 1, &dummy, 1), -1);                        /* too few pixels */

    memset(&transfer, 0, sizeof transfer);
    transfer.type = GP_ITEM_COPY_TO_VRAM; transfer.w = 2; transfer.h = 2; transfer.payload_n = 2;
    CHECK_EQ(gpu_raster_record(&transfer, 1, NULL, 0), -1);                     /* no payload given */

    memset(&bad, 0, sizeof bad);
    bad.type = GP_ITEM_COPY_TO_CPU;
    CHECK_EQ(gpu_raster_record(&bad, 1, NULL, 0), 0);                           /* skipped, not an error */
    gpu_raster_publish_frame();
    CHECK_EQ(gpu_raster_copy_published(NULL, 0, &n_items, NULL, 0, NULL, NULL), 0);
    CHECK_EQ(n_items, 0);

    /* Replay refuses an entry type that cannot be in a stream. */
    memset(&bad, 0, sizeof bad);
    bad.type = GP_ITEM_ENV;
    {
        GpuVram *m = (GpuVram *)malloc(sizeof *m);
        if (m) {
            gpu_vram_init(m);
            CHECK_EQ(gpu_raster_replay(m, NULL, &bad, 1, NULL, 0, NULL, NULL), -2);
            free(m);
        }
    }
}

int main(void) {
    g_stream = (GpItem *)malloc(GPU_RASTER_MAX_ITEMS * sizeof *g_stream);
    g_words = (uint32_t *)malloc(GPU_RASTER_MAX_PAYLOAD_WORDS * sizeof *g_words);
    g_snapshot = (GpuVram *)malloc(sizeof *g_snapshot);
    g_model = (GpuVram *)malloc(sizeof *g_model);
    if (!g_stream || !g_words || !g_snapshot || !g_model) { fprintf(stderr, "out of memory\n"); return 1; }
    printf("gpu_raster ordered replay tests\n");
    test_replay_ordering();
    test_decoded_transfer();
    test_refusals();
    free(g_stream); free(g_words); free(g_snapshot); free(g_model);
    printf("%d passed, %d failed\n", g_pass, g_fail);
    return g_fail ? 1 : 0;
}
