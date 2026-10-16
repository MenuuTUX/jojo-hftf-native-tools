/* Reference SPU-ADPCM block decode for the audio tests.
 *
 * Ported from psxrecomp/runtime/src/spu.c, decode_block(), lines 543-594.
 * The runtime file cannot be compiled standalone (it needs the whole SPU
 * model), so only the sample arithmetic is copied here. The SPU RAM fetch,
 * the voice struct, the repeat-address latch and the ENDX bookkeeping are
 * left out: the test compares sample values and block flags only.
 *
 * One deliberate spelling change: the runtime writes the nibble shift as
 * "sample4 << 12" on a possibly negative value, which is undefined in C99.
 * This port writes "sample4 * 4096". Both give the same two's-complement
 * result for every input, so the comparison is unaffected.
 */
#ifndef AUDIO_TEST_REF_SPU_ADPCM_H
#define AUDIO_TEST_REF_SPU_ADPCM_H

#include <stdint.h>

typedef struct {
    int16_t hist1;
    int16_t hist2;
    int16_t samples[28];
    uint8_t flags;
} RefAdpcmVoice;

static int16_t ref_clamp16(int32_t v) {
    if (v > 32767) return 32767;
    if (v < -32768) return -32768;
    return (int16_t)v;
}

static void ref_decode_block(RefAdpcmVoice *v, const uint8_t *block) {
    static const int f0[5] = { 0, 60, 115, 98, 122 };
    static const int f1[5] = { 0, 0, -52, -55, -60 };

    uint8_t header = block[0];
    uint8_t flags = block[1];
    int shift = header & 0x0F;
    int filter = (header >> 4) & 0x0F;
    int out = 0;

    if (filter > 4) filter = 0;
    if (shift > 12) shift = 12;

    for (int b = 0; b < 14; b++) {
        uint8_t packed = block[2 + (uint32_t)b];
        for (int n = 0; n < 2; n++) {
            int sample4 = (n == 0) ? (packed & 0x0F) : (packed >> 4);
            if (sample4 & 0x08) sample4 -= 0x10;

            int32_t s = sample4 * 4096;
            s >>= shift;
            s += ((int32_t)v->hist1 * f0[filter] +
                  (int32_t)v->hist2 * f1[filter] + 32) >> 6;
            s = ref_clamp16(s);
            v->hist2 = v->hist1;
            v->hist1 = (int16_t)s;
            v->samples[out++] = (int16_t)s;
        }
    }
    v->flags = flags;
}

#endif
