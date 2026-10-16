/* CD bus stage of platform/audio_mix.c: frames pushed with mix_cd_push come out as (s * gain) >> 15 before the main
 * volume, with the SsSetSerialVol gain 258 * level (the exe's SpuSetCommonAttr value). Checks exact values, FIFO order,
 * underflow counting and the full-FIFO drop count. Exit 0 when all checks pass. */
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "audio_mix.h"

static int16_t clamp16(int32_t v) { return v > 32767 ? 32767 : v < -32768 ? -32768 : (int16_t)v; }

int main(void) {
    static MixCtx c;
    static int16_t in[2 * 1000], out[2 * 1000];
    unsigned i, bad = 0;
    int32_t gain = 258 * 127;                          /* SsSetSerialVol(0, 127, 127) */
    mix_init(&c);
    mix_set_cd_gain(&c, (int16_t)gain, (int16_t)gain);
    for (i = 0; i < 1000; i++) {                       /* a ramp covering the range */
        in[2 * i] = (int16_t)(i * 65 - 32000);
        in[2 * i + 1] = (int16_t)(-(int32_t)i * 60 + 30000);
    }
    mix_cd_push(&c, in, 1000);
    if (mix_cd_pending(&c) != 1000) { printf("FAIL pending %zu\n", mix_cd_pending(&c)); return 1; }
    mix_render(&c, out, 1000);
    for (i = 0; i < 1000; i++) {
        int32_t l = ((int32_t)in[2 * i] * gain) >> 15;
        int32_t r = ((int32_t)in[2 * i + 1] * gain) >> 15;
        int16_t el = clamp16(((int32_t)clamp16(l) * c.main_l) >> 15);
        int16_t er = clamp16(((int32_t)clamp16(r) * c.main_r) >> 15);
        if (out[2 * i] != el || out[2 * i + 1] != er) {
            if (bad < 3) printf("mismatch frame %u: got %d,%d want %d,%d\n", i, out[2 * i], out[2 * i + 1], el, er);
            bad++;
        }
    }
    printf("exact frames checked 1000, mismatches %u, pending after render %zu, underflow %u\n", bad, mix_cd_pending(&c), c.cd_underflow);
    if (bad || mix_cd_pending(&c) != 0) return 1;
    /* underflow: rendering with the FIFO empty counts frames once a push has started */
    mix_render(&c, out, 10);
    if (c.cd_underflow != 10) { printf("FAIL underflow %u\n", c.cd_underflow); return 1; }
    /* overflow: pushing past the capacity drops the newest frames and counts them */
    {
        static int16_t big[2 * MIX_CD_FRAMES];
        memset(big, 1, sizeof big);
        mix_cd_push(&c, big, MIX_CD_FRAMES + 5);
        if (c.cd_dropped != 5 || mix_cd_pending(&c) != MIX_CD_FRAMES) { printf("FAIL drop %u pending %zu\n", c.cd_dropped, mix_cd_pending(&c)); return 1; }
    }
    printf("PASS\n");
    return 0;
}
