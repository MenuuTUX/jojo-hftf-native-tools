/* Timing of the platform rasteriser on one recorded frame: decode the GP0 packets, then apply the stream (VRAM operations and
 * draws, in order) to a copy of the start VRAM, N times. Reports the median and mean time per frame in milliseconds.
 *   soft_bench <packets.txt> <start.u16> <repeat> <disp_w> <disp_h>
 * Build: cc -std=c99 -O2 -I platform -o <out> soft_bench.c platform/gpu_gp0.c platform/gpu_vram.c platform/gpu_soft.c */
#include "gpu_gp0.h"
#include "gpu_soft.h"
#include "gpu_vram.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_WORDS (1u << 22)
#define MAX_ITEMS 16384u
#define MAX_PAYLOAD (1u << 20)
static GpItem g_items[MAX_ITEMS];
static uint32_t g_payload[MAX_PAYLOAD];
static uint32_t g_words[MAX_WORDS];

static double now_ms(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ts.tv_sec * 1000.0 + ts.tv_nsec / 1e6;
}

static int cmp_d(const void *a, const void *b) {
    double x = *(const double *)a, y = *(const double *)b;
    return x < y ? -1 : (x > y ? 1 : 0);
}

int main(int argc, char **argv) {
    FILE *f;
    size_t nwords = 0, i, r;
    char line[65536];
    GpState st;
    GpOut out;
    GpuVram *start, *work;
    GpuSoftConfig cfg;
    int repeat, n_draw = 0, n_vram = 0;
    double *t;
    if (argc != 6) { fprintf(stderr, "usage\n"); return 2; }
    repeat = atoi(argv[3]);
    cfg.disp_w = atoi(argv[4]);
    cfg.disp_h = atoi(argv[5]);
    cfg.prov = NULL;
    cfg.prov_id = 0;
    f = fopen(argv[1], "r");
    if (!f) return 2;
    while (fgets(line, sizeof line, f)) {
        char *p = line, *end;
        unsigned long n = strtoul(p, &end, 10);
        p = end;
        while (n-- > 0) {
            unsigned long w = strtoul(p, &end, 16);
            if (end == p) break;
            p = end;
            g_words[nwords++] = (uint32_t)w;
        }
    }
    fclose(f);
    gp0_state_init(&st);
    gp0_out_init(&out, g_items, MAX_ITEMS, g_payload, MAX_PAYLOAD);
    if (gp0_decode_words(g_words, nwords, &st, &out) != GP_OK) return 3;
    start = (GpuVram *)malloc(sizeof *start);
    work = (GpuVram *)malloc(sizeof *work);
    if (!start || !work) return 2;
    gpu_vram_init(start);
    f = fopen(argv[2], "rb");
    if (!f || fread(&start->px[0][0], 2, GPU_VRAM_W * GPU_VRAM_H, f) != GPU_VRAM_W * GPU_VRAM_H) return 2;
    fclose(f);
    t = (double *)malloc(sizeof(double) * (size_t)repeat);
    for (r = 0; r < (size_t)repeat; r++) {
        double t0;
        memcpy(work, start, sizeof *work);
        t0 = now_ms();
        for (i = 0; i < out.items_n; i++) {
            const GpItem *it = &out.items[i];
            switch (it->type) {
            case GP_ITEM_FILL:
                gpu_vram_fill(work, it->x[0], it->y[0], it->w, it->h, gpu_vram_color15(it->r[0], it->g[0], it->b[0]));
                break;
            case GP_ITEM_COPY_VRAM:
                gpu_vram_copy(work, it->x[0], it->y[0], it->x[1], it->y[1], it->w, it->h, 0);
                break;
            case GP_ITEM_COPY_TO_VRAM:
                if (it->payload_n >= (((uint32_t)it->w * it->h) + 1u) / 2u)
                    gpu_vram_load_words(work, it->x[0], it->y[0], it->w, it->h, out.payload + it->payload_off, 0);
                break;
            case GP_ITEM_TRI: case GP_ITEM_QUAD: case GP_ITEM_LINE: case GP_ITEM_RECT:
                gpu_soft_draw(work, it, &cfg);
                break;
            default:
                break;
            }
        }
        t[r] = now_ms() - t0;
    }
    for (i = 0; i < out.items_n; i++) {
        int ty = out.items[i].type;
        if (ty >= GP_ITEM_TRI && ty <= GP_ITEM_RECT) n_draw++;
        else if (ty == GP_ITEM_FILL || ty == GP_ITEM_COPY_VRAM || ty == GP_ITEM_COPY_TO_VRAM) n_vram++;
    }
    qsort(t, (size_t)repeat, sizeof(double), cmp_d);
    {
        double sum = 0;
        for (r = 0; r < (size_t)repeat; r++) sum += t[r];
        printf("items %zu (draws %d, VRAM ops %d); per frame over %d runs: median %.3f ms, min %.3f ms, mean %.3f ms\n",
               (size_t)out.items_n, n_draw, n_vram, repeat, t[repeat / 2], t[0], sum / repeat);
    }
    return 0;
}
