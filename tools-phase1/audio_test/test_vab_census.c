/* Test (b): VAB parse sanity over every "pBAV" found in the files given on
 * the command line.
 *
 * Prints one line per VAB (programs, tones, samples, sizes, body end) and a
 * summary. Checks counted:
 *   - fsize == body_end   (header file size equals header + tables + bodies)
 *   - sum of prog[].tones == ts (header tone count)
 *   - every used tone refers to vag 1..vs
 *   - every sample body ends on a block with the END flag set
 *   - sample sizes are whole 16-byte blocks
 *   - no block with shift > 12, filter > 4, or flag bits above 2 set
 * Exit status is 1 only when a candidate fails to parse. The other counts
 * are measurements and are reported, not enforced.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "audio_adpcm.h"
#include "audio_vab.h"
#include "corpus.h"

int main(int argc, char **argv) {
    int i;
    VabBank *bank = (VabBank *)malloc(sizeof *bank);
    unsigned long n_files = 0, n_candidates = 0, n_vab = 0, n_parse_fail = 0;
    unsigned long sum_ps = 0, sum_ts = 0, sum_vs = 0, sum_blocks = 0, sum_body = 0;
    unsigned long n_fsize_eq_body_end = 0, n_tone_sum_eq_ts = 0, n_tone_bad_vag = 0;
    unsigned long n_sample_end_ok = 0, n_sample_end_bad = 0, n_partial = 0;
    unsigned long n_tone_vag0 = 0, n_unused_vag = 0;
    unsigned long n_shift_gt12 = 0, n_filter_gt4 = 0, n_flags_bad = 0;
    unsigned long n_vab_all_end_ok = 0;

    if (!bank) return 2;

    for (i = 1; i < argc; i++) {
        uint8_t *data = NULL;
        size_t len = 0, pos = 0;

        if (corpus_read_file(argv[i], &data, &len) != 0) continue;
        n_files++;

        while ((pos = corpus_find_vab(data, len, pos)) < len) {
            int rc;
            unsigned p, k;
            unsigned long tone_sum = 0, bad_vag = 0, vag0 = 0, unused_vag = 0;
            unsigned long end_ok = 0, end_bad = 0;
            unsigned long blocks = 0, partial = 0, shift_gt12 = 0, filter_gt4 = 0, flags_bad = 0;
            long long diff;
            int fsize_eq;

            n_candidates++;
            rc = vab_parse(bank, data + pos, len - pos);
            if (rc != VAB_OK) {
                n_parse_fail++;
                printf("PARSE_FAIL file=%s off=%lu rc=%d\n", argv[i], (unsigned long)pos, rc);
                pos += 4;
                continue;
            }
            n_vab++;

            for (p = 0; p < bank->ps; p++) tone_sum += bank->prog[p].tones;
            for (p = 0; p < bank->ps; p++) {
                for (k = 0; k < 16; k++) {
                    const VabTone *t = &bank->tone[p * 16 + k];
                    if (k >= bank->prog[p].tones) {
                        if (t->vag != 0) unused_vag++;   /* slot not used, but holds a vag */
                        continue;
                    }
                    if (t->vag == 0) vag0++;             /* used tone with no sample */
                    else if (t->vag < 0 || t->vag > bank->vs) bad_vag++;
                }
            }

            for (k = 1; k <= bank->vs; k++) {
                uint32_t bytes = bank->vag_bytes[k];
                const uint8_t *body = data + pos + bank->vag_off[k];
                uint32_t b, nblk = bytes / ADPCM_BLOCK_BYTES;

                if (bytes % ADPCM_BLOCK_BYTES) partial++;
                if (bytes == 0) { end_bad++; continue; }
                for (b = 0; b < nblk; b++) {
                    const uint8_t *blk = body + b * ADPCM_BLOCK_BYTES;
                    blocks++;
                    if ((blk[0] & 0x0F) > 12) shift_gt12++;
                    if (((blk[0] >> 4) & 0x0F) > 4) filter_gt4++;
                    if (blk[1] & 0xF8u) flags_bad++;
                }
                if (nblk > 0 && (body[(nblk - 1) * ADPCM_BLOCK_BYTES + 1] & ADPCM_FLAG_END))
                    end_ok++;
                else
                    end_bad++;
            }

            fsize_eq = (bank->fsize == bank->tables_end + bank->body_bytes);
            diff = (long long)bank->fsize - (long long)(bank->tables_end + bank->body_bytes);

            printf("VAB file=%s off=%lu ps=%u ts=%u tone_sum=%lu vs=%u fsize=%lu "
                   "tables_end=%lu body_off=%lu body_bytes=%lu fsize_minus_expected=%lld "
                   "blocks=%lu samples_end_ok=%lu samples_end_bad=%lu partial=%lu "
                   "tone_vag0=%lu tone_vag_out_of_range=%lu unused_slot_vag=%lu "
                   "shift_gt12=%lu filter_gt4=%lu flags_bad=%lu\n",
                   argv[i], (unsigned long)pos, (unsigned)bank->ps, (unsigned)bank->ts,
                   tone_sum, (unsigned)bank->vs, (unsigned long)bank->fsize,
                   (unsigned long)bank->tables_end, (unsigned long)bank->body_off,
                   (unsigned long)bank->body_bytes, diff, blocks, end_ok, end_bad, partial,
                   vag0, bad_vag, unused_vag, shift_gt12, filter_gt4, flags_bad);

            sum_ps += bank->ps;
            sum_ts += bank->ts;
            sum_vs += bank->vs;
            sum_blocks += blocks;
            sum_body += bank->body_bytes;
            n_sample_end_ok += end_ok;
            n_sample_end_bad += end_bad;
            n_partial += partial;
            n_shift_gt12 += shift_gt12;
            n_filter_gt4 += filter_gt4;
            n_flags_bad += flags_bad;
            n_tone_bad_vag += bad_vag ? 1 : 0;
            n_tone_vag0 += vag0;
            n_unused_vag += unused_vag;
            if (tone_sum == bank->ts) n_tone_sum_eq_ts++;
            if (fsize_eq) n_fsize_eq_body_end++;
            if (end_bad == 0) n_vab_all_end_ok++;

            pos += 4;
        }
        free(data);
    }
    free(bank);

    printf("SUMMARY files=%lu candidates=%lu vabs=%lu parse_fail=%lu\n",
           n_files, n_candidates, n_vab, n_parse_fail);
    printf("SUMMARY programs=%lu tones=%lu samples=%lu blocks=%lu body_bytes=%lu\n",
           sum_ps, sum_ts, sum_vs, sum_blocks, sum_body);
    printf("SUMMARY vabs_fsize_eq_tables_plus_bodies=%lu vabs_tone_sum_eq_ts=%lu vabs_with_out_of_range_tone=%lu\n",
           n_fsize_eq_body_end, n_tone_sum_eq_ts, n_tone_bad_vag);
    printf("SUMMARY used_tones_vag0=%lu unused_slots_with_vag=%lu\n", n_tone_vag0, n_unused_vag);
    printf("SUMMARY samples_end_flag_ok=%lu samples_end_flag_bad=%lu vabs_all_samples_end_ok=%lu\n",
           n_sample_end_ok, n_sample_end_bad, n_vab_all_end_ok);
    printf("SUMMARY partial_block_samples=%lu shift_gt12_blocks=%lu filter_gt4_blocks=%lu flags_bad_blocks=%lu\n",
           n_partial, n_shift_gt12, n_filter_gt4, n_flags_bad);

    puts(n_parse_fail ? "RESULT FAIL" : "RESULT PASS");
    return n_parse_fail ? 1 : 0;
}
