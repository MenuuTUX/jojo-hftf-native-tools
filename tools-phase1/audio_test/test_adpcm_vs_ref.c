/* Test (a): platform ADPCM decode against the reference decode, sample by
 * sample.
 *
 * Part 1 walks every VAB found in the files given on the command line and
 * decodes every sample body (one fresh decoder state per body, as the SPU
 * does at key-on). Part 2 decodes a fixed-seed random stream of blocks,
 * including shift 13-15 and filter 5-15, to cover values the corpus may not
 * contain. Both parts compare every sample and every block flag.
 *
 * Build and run: see run_audio_tests.sh.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "audio_adpcm.h"
#include "audio_vab.h"
#include "corpus.h"
#include "ref_spu_adpcm.h"

#define RANDOM_BLOCKS 200000u

static unsigned long n_files, n_candidates, n_vab, n_parse_fail;
static unsigned long n_bodies, n_blocks, n_samples, n_sample_mismatch, n_flag_mismatch;
static unsigned long n_partial_bodies, n_shift_gt12, n_filter_gt4;
static unsigned long n_rand_blocks, n_rand_sample_mismatch, n_rand_flag_mismatch;
static unsigned long n_rand_shift_gt12, n_rand_filter_gt4;

static void report_first_mismatch(const char *what, const char *file, unsigned long off,
                                  unsigned k, unsigned blk, int idx,
                                  int16_t got, int16_t want)
{
    static int shown = 0;
    if (shown >= 10) return;
    shown++;
    printf("MISMATCH %s file=%s vab_off=%lu vag=%u block=%u sample=%d got=%d want=%d\n",
           what, file, off, k, blk, idx, (int)got, (int)want);
}

static void decode_vab_bodies(const char *file, const uint8_t *data, size_t len,
                              size_t vab_off, const VabBank *bank)
{
    unsigned k;
    const uint8_t *base = data + vab_off;

    for (k = 1; k <= bank->vs; k++) {
        uint32_t bytes = bank->vag_bytes[k];
        uint32_t nblk = bytes / ADPCM_BLOCK_BYTES;
        const uint8_t *body = base + bank->vag_off[k];
        AdpcmState plat;
        RefAdpcmVoice ref;
        uint32_t b;

        if (bytes == 0) continue;
        if ((size_t)(bank->vag_off[k] + bytes) > len - vab_off) {
            printf("MISMATCH body_past_buffer file=%s vab_off=%lu vag=%u\n", file,
                   (unsigned long)vab_off, k);
            n_sample_mismatch++;
            continue;
        }
        n_bodies++;
        if (bytes % ADPCM_BLOCK_BYTES) n_partial_bodies++;

        adpcm_state_reset(&plat);
        memset(&ref, 0, sizeof ref);

        for (b = 0; b < nblk; b++) {
            const uint8_t *blk = body + b * ADPCM_BLOCK_BYTES;
            int16_t out[ADPCM_BLOCK_SAMPLES];
            unsigned i;
            uint8_t fp;

            if ((blk[0] & 0x0F) > 12) n_shift_gt12++;
            if (((blk[0] >> 4) & 0x0F) > 4) n_filter_gt4++;

            fp = adpcm_decode_block(&plat, blk, out);
            ref_decode_block(&ref, blk);
            n_blocks++;
            n_samples += ADPCM_BLOCK_SAMPLES;

            if (fp != ref.flags) {
                n_flag_mismatch++;
                printf("MISMATCH flags file=%s vab_off=%lu vag=%u block=%u got=%u want=%u\n",
                       file, (unsigned long)vab_off, k, b, fp, ref.flags);
            }
            for (i = 0; i < ADPCM_BLOCK_SAMPLES; i++) {
                if (out[i] != ref.samples[i]) {
                    n_sample_mismatch++;
                    report_first_mismatch("sample", file, (unsigned long)vab_off, k, b, i,
                                          out[i], ref.samples[i]);
                    break;
                }
            }
        }
    }
}

/* xorshift32, deterministic. */
static uint32_t rng_state = 0x2545F491u;
static uint8_t rng_byte(void) {
    rng_state ^= rng_state << 13;
    rng_state ^= rng_state >> 17;
    rng_state ^= rng_state << 5;
    return (uint8_t)(rng_state >> 8);
}

static void random_blocks(void) {
    AdpcmState plat;
    RefAdpcmVoice ref;
    uint32_t n;

    adpcm_state_reset(&plat);
    memset(&ref, 0, sizeof ref);

    for (n = 0; n < RANDOM_BLOCKS; n++) {
        uint8_t blk[ADPCM_BLOCK_BYTES];
        int16_t out[ADPCM_BLOCK_SAMPLES];
        unsigned i;
        uint8_t fp;

        for (i = 0; i < ADPCM_BLOCK_BYTES; i++) blk[i] = rng_byte();
        if ((blk[0] & 0x0F) > 12) n_rand_shift_gt12++;
        if (((blk[0] >> 4) & 0x0F) > 4) n_rand_filter_gt4++;

        fp = adpcm_decode_block(&plat, blk, out);
        ref_decode_block(&ref, blk);
        n_rand_blocks++;

        if (fp != ref.flags) n_rand_flag_mismatch++;
        for (i = 0; i < ADPCM_BLOCK_SAMPLES; i++) {
            if (out[i] != ref.samples[i]) {
                n_rand_sample_mismatch++;
                break;
            }
        }
        if (plat.hist1 != ref.hist1 || plat.hist2 != ref.hist2) n_rand_sample_mismatch++;
    }
}

int main(int argc, char **argv) {
    int i;
    VabBank *bank = (VabBank *)malloc(sizeof *bank);

    if (!bank) return 2;

    for (i = 1; i < argc; i++) {
        uint8_t *data = NULL;
        size_t len = 0, pos = 0;

        if (corpus_read_file(argv[i], &data, &len) != 0) continue;
        n_files++;
        while ((pos = corpus_find_vab(data, len, pos)) < len) {
            int rc;
            n_candidates++;
            rc = vab_parse(bank, data + pos, len - pos);
            if (rc != VAB_OK) {
                n_parse_fail++;
            } else {
                n_vab++;
                decode_vab_bodies(argv[i], data, len, pos, bank);
            }
            pos += 4;
        }
        free(data);
    }

    random_blocks();
    free(bank);

    printf("corpus files=%lu candidates=%lu vabs=%lu parse_fail=%lu\n",
           n_files, n_candidates, n_vab, n_parse_fail);
    printf("corpus bodies=%lu blocks=%lu samples=%lu partial_size_bodies=%lu\n",
           n_bodies, n_blocks, n_samples, n_partial_bodies);
    printf("corpus shift_gt12_blocks=%lu filter_gt4_blocks=%lu\n", n_shift_gt12, n_filter_gt4);
    printf("corpus sample_mismatches=%lu flag_mismatches=%lu\n",
           n_sample_mismatch, n_flag_mismatch);
    printf("random blocks=%lu shift_gt12=%lu filter_gt4=%lu sample_mismatches=%lu flag_mismatches=%lu\n",
           n_rand_blocks, n_rand_shift_gt12, n_rand_filter_gt4,
           n_rand_sample_mismatch, n_rand_flag_mismatch);

    if (n_parse_fail || n_sample_mismatch || n_flag_mismatch ||
        n_rand_sample_mismatch || n_rand_flag_mismatch) {
        printf("RESULT FAIL\n");
        return 1;
    }
    printf("RESULT PASS\n");
    return 0;
}
