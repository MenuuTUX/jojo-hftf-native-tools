/* Test (c): mixer unit checks against values worked out by hand.
 *
 * The expected numbers below were derived on paper from the SPU rules
 * (ADSR rate tables, pitch counter, direct volume), not by running the code.
 * Derivations are in the comments next to each table.
 *
 * Test body: every ADPCM block is header 0x00 (filter 0, shift 0) and
 * nibbles 0x7 throughout, so each decoded sample is 7 << 12 = 28672 and the
 * filter adds nothing. Only the last block of a pitch body carries END.
 */
#include <stdio.h>
#include <string.h>

#include "audio_mix.h"

static int failures = 0;
static int checks = 0;

#define CHECK(cond, ...) do {                                  \
        checks++;                                              \
        if (!(cond)) {                                         \
            failures++;                                        \
            printf("FAIL %s:%d: ", __FILE__, __LINE__);        \
            printf(__VA_ARGS__);                               \
            printf("\n");                                      \
        }                                                      \
    } while (0)

#define BLOCK_BYTES 16u

/* 2 blocks: block 0 flags START, block 1 flags END|REPEAT or END. */
static void make_loop_body(uint8_t *body, uint8_t flags1) {
    unsigned i;
    memset(body, 0, 2 * BLOCK_BYTES);
    body[1] = 0x04;                       /* block 0: START */
    body[BLOCK_BYTES + 1] = flags1;       /* block 1 */
    for (i = 2; i < 16; i++) body[i] = 0x77;
    for (i = BLOCK_BYTES + 2; i < 2 * BLOCK_BYTES; i++) body[i] = 0x77;
}

/* 16 blocks of 0x77 with END on the last one: 448 samples. */
static void make_long_body(uint8_t *body) {
    unsigned b, i;
    for (b = 0; b < 16; b++) {
        uint8_t *blk = body + b * BLOCK_BYTES;
        blk[0] = 0x00;
        blk[1] = (b == 15) ? 0x01 : 0x00;
        for (i = 2; i < 16; i++) blk[i] = 0x77;
    }
}

/* Test 1: attack, decay and the start of sustain, plus the output chain. */
static void test_envelope_shape(void) {
    /* ADSR register: Sl=0, Dr=0, Ar=0 linear, Rr=0, Sr=0, sustain increase.
     * ADSR_LO = 0x0000, ADSR_HI = 0x0000. */
    /* Envelope steps with the SPU rate tables:
     *   attack, Ar=0: increment 7<<11 = 14336 per sample, divider 32768
     *     (one update per sample). 0 -> 14336 -> 28672 -> 43008 has bit 15
     *     rolling over, so it clamps to 0x7FFF.
     *   decay, Dr=0, exp=1: increment = (level * -16384) >> 15, sustain
     *     level (Sl+1)<<11 = 2048. 32767 -> 16383 -> 8191 -> 4095 -> 2047,
     *     and 2047 < 2048 switches to sustain.
     * env before frame k: 0, 14336, 28672, 32767, 16383, 8191, 4095, 2047.
     * phase before frame k: A A A A D D D S (A attack, D decay, S sustain).
     * Output = ((28672 * env) >> 15) for the sample; voice volume raw 0x2000
     * (x 0.5) and main volume raw 0x2000 (x 0.5) give s >> 2:
     * 0, 3136, 6272, 7167, 3583, 1791, 895, 447. */
    static const uint16_t want_env[8] = { 0, 14336, 28672, 32767, 16383, 8191, 4095, 2047 };
    static const uint8_t want_phase[8] = { 0, 0, 0, 0, 1, 1, 1, 2 };
    static const int16_t want_out[8] = { 0, 3136, 6272, 7167, 3583, 1791, 895, 447 };
    uint8_t body[2 * BLOCK_BYTES];
    MixCtx c;
    int f;

    make_loop_body(body, 0x00);
    mix_init(&c);
    mix_set_main_volume(&c, 0x2000, 0x2000);
    CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0x0000, 0x0000, 0x1000, 0x2000, 0x2000) == 0,
          "key_on failed");

    for (f = 0; f < 8; f++) {
        MixVoice *v = &c.voice[0];
        int16_t out[2];
        CHECK(v->env == want_env[f], "frame %d env before render: got %u want %u",
              f, (unsigned)v->env, (unsigned)want_env[f]);
        CHECK(v->env_phase == want_phase[f], "frame %d phase before render: got %u want %u",
              f, (unsigned)v->env_phase, (unsigned)want_phase[f]);
        mix_render(&c, out, 1);
        CHECK(out[0] == want_out[f], "frame %d out L: got %d want %d",
              f, (int)out[0], (int)want_out[f]);
        CHECK(out[1] == want_out[f], "frame %d out R: got %d want %d",
              f, (int)out[1], (int)want_out[f]);
    }
}

/* Test 2: release. Key off during attack with env 28672, then decay. */
static void test_release(void) {
    /* Key off before frame 2 (env 28672, release Rr=0 linear):
     *   release increment = ~7 << 11 = -16384 per sample.
     *   before frame 2 env 28672: output (28672*28672)>>15 = 25088, >>2 = 6272.
     *   after frame 2 env 12288; before frame 3 output (28672*12288)>>15 = 10752, >>2 = 2688.
     *   after frame 3 env 12288 - 16384 wraps to 0 (bit 15 set): voice off.
     *   frame 4 and later: silent. */
    uint8_t body[2 * BLOCK_BYTES];
    MixCtx c;
    int16_t out[2];
    int f;

    make_loop_body(body, 0x00);
    mix_init(&c);
    mix_set_main_volume(&c, 0x2000, 0x2000);
    CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0x0000, 0x0000, 0x1000, 0x2000, 0x2000) == 0,
          "key_on failed");

    mix_render(&c, out, 1);
    mix_render(&c, out, 1);
    CHECK(c.voice[0].env == 28672, "before key off env: got %u want 28672",
          (unsigned)c.voice[0].env);
    mix_key_off(&c, 0);

    mix_render(&c, out, 1);
    CHECK(out[0] == 6272, "release frame 2 out: got %d want 6272", (int)out[0]);
    CHECK(c.voice[0].env == 12288, "after frame 2 env: got %u want 12288",
          (unsigned)c.voice[0].env);

    mix_render(&c, out, 1);
    CHECK(out[0] == 2688, "release frame 3 out: got %d want 2688", (int)out[0]);
    CHECK(c.voice[0].env == 0 && c.voice[0].active == 0,
          "voice should be off after frame 3 (env %u active %u)",
          (unsigned)c.voice[0].env, (unsigned)c.voice[0].active);

    for (f = 0; f < 3; f++) {
        mix_render(&c, out, 1);
        CHECK(out[0] == 0 && out[1] == 0, "silent after release, frame %d", f);
    }
}

/* Test 3: pitch counter. Position before frame k must equal floor(k*p/4096),
 * with p the register value masked to 14 bits. */
static void test_pitch_steps(void) {
    static const uint16_t raw[] = { 0x1000, 0x0800, 0x2000, 0x0C00, 0x0000,
                                    0x5000, 0x7FFF, 0x0001, 0x0FFF };
    uint8_t body[16 * BLOCK_BYTES];
    unsigned i;

    make_long_body(body);
    for (i = 0; i < sizeof raw / sizeof raw[0]; i++) {
        MixCtx c;
        uint32_t p = raw[i] & 0x3FFFu;
        unsigned k;
        int16_t out[2];

        mix_init(&c);
        CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0x0000, 0x0000, raw[i], 0x2000, 0x2000) == 0,
              "key_on failed for pitch 0x%04x", (unsigned)raw[i]);
        for (k = 0; k < 100; k++) {
            uint32_t want = (uint32_t)(((uint64_t)k * p) / 0x1000u);
            uint32_t got = mix_voice_position(&c.voice[0]);
            CHECK(got == want, "pitch 0x%04x frame %u position: got %u want %u",
                  (unsigned)raw[i], k, (unsigned)got, (unsigned)want);
            if (got != want) break;
            mix_render(&c, out, 1);
        }
    }

    /* A mid-run change of pitch takes effect on the next frame. */
    {
        MixCtx c;
        int16_t out[2];
        mix_init(&c);
        CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0x0000, 0x0000, 0x1000, 0x2000, 0x2000) == 0,
              "key_on failed (pitch change test)");
        mix_render(&c, out, 1);
        mix_render(&c, out, 1);             /* position 2 before frame 2 */
        CHECK(mix_voice_position(&c.voice[0]) == 2, "position before pitch change: got %u want 2",
              (unsigned)mix_voice_position(&c.voice[0]));
        mix_set_pitch(&c, 0, 0x2000);
        mix_render(&c, out, 1);             /* frame 2 reads 2, then steps by 2: 4 */
        CHECK(mix_voice_position(&c.voice[0]) == 4, "position after one 2x frame: got %u want 4",
              (unsigned)mix_voice_position(&c.voice[0]));
        mix_render(&c, out, 1);             /* frame 3 reads 4, then 6 */
        CHECK(mix_voice_position(&c.voice[0]) == 6, "position after second 2x frame: got %u want 6",
              (unsigned)mix_voice_position(&c.voice[0]));
    }
}

/* Test 4: END|REPEAT loops back to the START block; END alone stops. */
static void test_loop_and_stop(void) {
    /* Pitch 0x1000, 56 samples in the 2-block body. Frame 56 meets block 1's
     * END|REPEAT: the decode jumps to repeat (block 0), so after 56 frames the
     * voice is at byte 16 with idx 1 and the loop address is 0. With END alone
     * the voice stops at frame 56 and stays silent. */
    uint8_t body[2 * BLOCK_BYTES];
    MixCtx c;
    int16_t out[2];
    unsigned f;

    make_loop_body(body, 0x03);
    mix_init(&c);
    CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0x0000, 0x0000, 0x1000, 0x2000, 0x2000) == 0,
          "key_on failed (loop)");
    for (f = 0; f < 56; f++) mix_render(&c, out, 1);
    CHECK(c.voice[0].cur == 32 && c.voice[0].idx == 28,
          "loop: after 56 frames cur=%u idx=%u want cur=32 idx=28",
          (unsigned)c.voice[0].cur, (unsigned)c.voice[0].idx);
    mix_render(&c, out, 1);                  /* frame 56: END|REPEAT jumps to block 0 */
    CHECK(c.voice[0].active == 1, "loop: voice should stay active");
    CHECK(c.voice[0].cur == 16 && c.voice[0].idx == 1,
          "loop: after 57 frames cur=%u idx=%u want cur=16 idx=1",
          (unsigned)c.voice[0].cur, (unsigned)c.voice[0].idx);
    CHECK(c.voice[0].repeat == 0, "loop: repeat address %u want 0", (unsigned)c.voice[0].repeat);

    make_loop_body(body, 0x01);
    mix_init(&c);
    CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0x0000, 0x0000, 0x1000, 0x2000, 0x2000) == 0,
          "key_on failed (stop)");
    for (f = 0; f < 56; f++) mix_render(&c, out, 1);
    CHECK(c.voice[0].active == 1 && c.voice[0].idx == 28,
          "stop: last sample of END block still plays (active %u idx %u)",
          (unsigned)c.voice[0].active, (unsigned)c.voice[0].idx);
    mix_render(&c, out, 1);                  /* frame 56: END without REPEAT stops */
    CHECK(c.voice[0].active == 0, "stop: voice should be off after END without REPEAT");
    CHECK(out[0] == 0 && out[1] == 0, "stop: output at the stop should be silent");
    mix_render(&c, out, 1);
    CHECK(out[0] == 0 && out[1] == 0, "stop: output after stop should be silent");
}

/* Test 5: argument checks. */
static void test_arguments(void) {
    uint8_t body[2 * BLOCK_BYTES];
    MixCtx c;

    make_loop_body(body, 0x01);
    mix_init(&c);
    CHECK(mix_key_on(&c, 24, body, sizeof body, 0, 0, 0, 0, 0x1000, 0x2000, 0x2000) == -1,
          "voice 24 should be refused");
    CHECK(mix_key_on(&c, 0, body, sizeof body, 8, 0, 0, 0, 0x1000, 0x2000, 0x2000) == -2,
          "start 8 should be refused");
    CHECK(mix_key_on(&c, 0, body, sizeof body, 0, 0, 0, 0, 0x1000, 0x8000, 0x2000) == -3,
          "sweep volume should be refused");
    CHECK(mix_set_volume(&c, 0, 0x8000, 0x2000) == -3, "set_volume sweep should be refused");
    CHECK(mix_set_volume(&c, 24, 0x2000, 0x2000) == -1, "set_volume bad voice should be refused");
}

int main(void) {
    test_envelope_shape();
    test_release();
    test_pitch_steps();
    test_loop_and_stop();
    test_arguments();
    printf("checks=%d failures=%d\n", checks, failures);
    puts(failures ? "RESULT FAIL" : "RESULT PASS");
    return failures ? 1 : 0;
}
