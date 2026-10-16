/* Offline replay of one frame of reference GP0 packets through the platform GP0 decoder, VRAM model and software rasteriser.
 * Used by gpu_compare/frame_replay.py: the reference's own packets (complete, including the ones its LLE code issued) are
 * applied to the reference's VRAM at the start of the frame, and the result is compared with its VRAM at the end.
 *
 *   gp0_replay <packets.txt> <start.u16|-> <out.u16> <prov.u32> <items.txt> <disp_w> <disp_h>
 *
 * packets.txt: one GP0 command per line, "<n> <word0> ... <word n-1>" in hex (the runtime's GP0 ring). Payload words of
 * CPU-to-VRAM uploads are not in the ring, so frames that upload are not replayed by frame_replay.py.
 * prov.u32: per VRAM pixel, index+1 of the last decoded item that wrote it (0 = none). items.txt: one line per decoded item
 * (line N = item N), type and key fields, for classification.
 *
 * Build (see frame_replay.py): cc -std=c99 -O2 -I platform -o <out> gp0_replay.c platform/gpu_gp0.c platform/gpu_vram.c platform/gpu_soft.c */
#include "gpu_gp0.h"
#include "gpu_soft.h"
#include "gpu_vram.h"

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_WORDS (1u << 22)
#define MAX_ITEMS 16384u
#define MAX_PAYLOAD (1u << 20)

static GpItem g_items[MAX_ITEMS];
static uint32_t g_payload[MAX_PAYLOAD];
static uint32_t g_words[MAX_WORDS];
static uint32_t g_prov[GPU_VRAM_W * GPU_VRAM_H];

static void mark_rect(int x, int y, int w, int h, uint32_t id) {
    int i, j;
    if (w <= 0 || h <= 0) return;
    for (j = 0; j < h; j++)
        for (i = 0; i < w; i++)
            g_prov[((y + j) & (GPU_VRAM_H - 1)) * GPU_VRAM_W + ((x + i) & (GPU_VRAM_W - 1))] = id;
}

static unsigned mask_of(const GpItem *it) {
    return ((it->flags & GP_F_MASK_SET) ? GPU_MASK_SET : 0u) | ((it->flags & GP_F_MASK_CHECK) ? GPU_MASK_CHECK : 0u);
}

int main(int argc, char **argv) {
    FILE *f;
    size_t nwords = 0, i;
    char line[65536];
    GpState st;
    GpOut out;
    GpuVram *v;
    GpuSoftConfig cfg;
    int disp_w, disp_h, rc;

    if (argc != 8) {
        fprintf(stderr, "usage: gp0_replay packets start out prov items disp_w disp_h\n");
        return 2;
    }
    disp_w = atoi(argv[6]);
    disp_h = atoi(argv[7]);

    f = fopen(argv[1], "r");
    if (!f) { fprintf(stderr, "cannot open %s\n", argv[1]); return 2; }
    while (fgets(line, sizeof line, f)) {
        char *p = line;
        char *end;
        unsigned long n = strtoul(p, &end, 10);
        p = end;
        while (n-- > 0) {
            unsigned long w;
            if (nwords >= MAX_WORDS) { fprintf(stderr, "too many words\n"); return 2; }
            w = strtoul(p, &end, 16);
            if (end == p) break;
            p = end;
            g_words[nwords++] = (uint32_t)w;
        }
    }
    fclose(f);

    gp0_state_init(&st);
    gp0_out_init(&out, g_items, MAX_ITEMS, g_payload, MAX_PAYLOAD);
    rc = gp0_decode_words(g_words, nwords, &st, &out);
    if (rc != GP_OK) { fprintf(stderr, "decode rc=%d\n", rc); return 3; }

    v = (GpuVram *)malloc(sizeof *v);
    if (!v) return 2;
    gpu_vram_init(v);
    if (strcmp(argv[2], "-") != 0) {
        FILE *s = fopen(argv[2], "rb");
        if (!s) { fprintf(stderr, "cannot open %s\n", argv[2]); return 2; }
        if (fread(&v->px[0][0], sizeof(uint16_t), GPU_VRAM_W * GPU_VRAM_H, s) != GPU_VRAM_W * GPU_VRAM_H) {
            fprintf(stderr, "short start VRAM\n");
            return 2;
        }
        fclose(s);
    }
    memset(g_prov, 0, sizeof g_prov);
    cfg.disp_w = disp_w;
    cfg.disp_h = disp_h;
    cfg.prov = g_prov;

    for (i = 0; i < out.items_n; i++) {
        const GpItem *it = &out.items[i];
        uint32_t id = (uint32_t)i + 1u;
        switch (it->type) {
        case GP_ITEM_FILL:
            gpu_vram_fill(v, it->x[0], it->y[0], it->w, it->h, gpu_vram_color15(it->r[0], it->g[0], it->b[0]));
            mark_rect(it->x[0], it->y[0], it->w, it->h, id);
            break;
        case GP_ITEM_COPY_VRAM:
            gpu_vram_copy(v, it->x[0], it->y[0], it->x[1], it->y[1], it->w, it->h, mask_of(it));
            mark_rect(it->x[1], it->y[1], it->w, it->h, id);
            break;
        case GP_ITEM_COPY_TO_VRAM:
            if (it->payload_n >= (((uint32_t)it->w * it->h) + 1u) / 2u)
                gpu_vram_load_words(v, it->x[0], it->y[0], it->w, it->h, out.payload + it->payload_off, mask_of(it));
            mark_rect(it->x[0], it->y[0], it->w, it->h, id);
            break;
        case GP_ITEM_TRI:
        case GP_ITEM_QUAD:
        case GP_ITEM_LINE:
        case GP_ITEM_RECT:
            cfg.prov_id = id;
            gpu_soft_draw(v, it, &cfg);
            break;
        default:
            break;
        }
    }

    f = fopen(argv[3], "wb");
    if (!f) return 2;
    fwrite(&v->px[0][0], sizeof(uint16_t), GPU_VRAM_W * GPU_VRAM_H, f);
    fclose(f);

    f = fopen(argv[4], "wb");
    if (!f) return 2;
    fwrite(g_prov, sizeof(uint32_t), GPU_VRAM_W * GPU_VRAM_H, f);
    fclose(f);

    f = fopen(argv[5], "w");
    if (!f) return 2;
    for (i = 0; i < out.items_n; i++) {
        const GpItem *it = &out.items[i];
        fprintf(f, "%zu type=%u flags=%u semi=%u tpage=%u clut=%u tw=%u area=%d,%d,%d,%d off=%d,%d wh=%u,%u "
                   "x=%d,%d,%d,%d y=%d,%d,%d,%d rgb0=%u,%u,%u uv0=%u,%u uv1=%u,%u uv2=%u,%u uv3=%u,%u\n",
                i + 1, it->type, it->flags, it->semi_mode, it->tpage, it->clut, it->tex_window,
                it->area_x0, it->area_y0, it->area_x1, it->area_y1, it->off_x, it->off_y, it->w, it->h,
                it->x[0], it->x[1], it->x[2], it->x[3], it->y[0], it->y[1], it->y[2], it->y[3],
                it->r[0], it->g[0], it->b[0], it->u[0], it->v[0], it->u[1], it->v[1], it->u[2], it->v[2],
                it->u[3], it->v[3]);
    }
    fclose(f);
    printf("items %zu words %zu\n", (size_t)out.items_n, nwords);
    return 0;
}
