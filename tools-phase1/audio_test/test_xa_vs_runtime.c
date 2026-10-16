/* Bit-exact check of platform/audio_xa.c against the runtime XA path (psxrecomp cdrom.c).
 *
 *   test_xa_vs_runtime <extracted_xa dir>
 *
 * Input: real XA payloads from <dir>/index.tsv and the <dir>/JOJO_Mnn.xa files (the rows that
 * tools-phase1/extract_xa.py wrote from the disc). For each sector the runtime decode (rt_sector,
 * which compiles the cdrom.c text) and the native decode (xa_sector_pcm + xa_apply_volume) run on
 * the same payload with the same stream state, and every 44,100 Hz sample is compared.
 *
 * Passes:
 *   A  real codings from the index, CD decode volume identity (0x80)
 *   B  real codings, a non-identity CD decode matrix
 *   C  mono codings (0x00 = 37,800 Hz, 0x04 = 18,900 Hz) applied to the same real payloads:
 *      the index holds no mono sector, so this is the only check of the mono decoder
 * Sequences: each file contributes 200 consecutive audio sectors from its start and 100 from its
 * middle; the state carries across consecutive sectors and restarts at each sequence start.
 *
 * Exit 0 when every sample of every sector matches.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#include "audio_xa.h"

int rt_sector(uint8_t file, uint8_t channel, uint8_t coding, const uint8_t *payload,
              int16_t *out, int *nout);
void rt_reset(void);
void rt_set_volume(const uint8_t m[2][2]);

typedef struct {
    char     name[32];
    unsigned file_no, channel, coding;
    unsigned long long offset;
    int      file_idx;
} Row;

typedef struct {
    const char *label;
    int coding_override;    /* -1 keep the index coding */
    uint8_t vol[2][2];
} Pass;

static FILE *open_xa(const char *dir, const char *name) {
    char path[1024];
    snprintf(path, sizeof path, "%s/%s", dir, name);
    return fopen(path, "rb");
}

static int find_file(char names[][32], int n, const char *name) {
    for (int i = 0; i < n; i++) if (strcmp(names[i], name) == 0) return i;
    return -1;
}

int main(int argc, char **argv) {
    static char names[64][32];
    int nnames = 0;
    Row *rows = NULL;
    size_t nrows = 0, cap = 0;
    char dir[1024];
    char path[1100];
    FILE *idx;
    char line[512];
    FILE *fh[64] = { NULL };
    static int16_t rt_out[XA_MAX_OUT_FRAMES * 2];
    static int16_t na_out[XA_MAX_OUT_FRAMES * 2];
    static uint8_t payload[XA_PAYLOAD_BYTES];
    Pass passes[] = {
        { "A real codings, CD volume identity", -1, { { 0x80, 0x00 }, { 0x00, 0x80 } } },
        { "B real codings, CD volume matrix",   -1, { { 0x6E, 0x12 }, { 0x0C, 0x7A } } },
        { "C mono 37800 Hz (coding 0x00)",       0, { { 0x80, 0x00 }, { 0x00, 0x80 } } },
        { "C mono 18900 Hz (coding 0x04)",       4, { { 0x80, 0x00 }, { 0x00, 0x80 } } },
    };
    int npass = (int)(sizeof passes / sizeof passes[0]);
    int status = 0;

    if (argc < 2) { fprintf(stderr, "usage: %s <extracted_xa dir>\n", argv[0]); return 2; }
    snprintf(dir, sizeof dir, "%s", argv[1]);
    snprintf(path, sizeof path, "%s/index.tsv", dir);
    idx = fopen(path, "r");
    if (!idx) { fprintf(stderr, "cannot open %s\n", path); return 2; }
    if (!fgets(line, sizeof line, idx)) { fprintf(stderr, "empty index\n"); return 2; }   /* header */
    while (fgets(line, sizeof line, idx)) {
        Row r;
        unsigned sector, lba, submode;
        char name[32];
        if (sscanf(line, "%31s\t%u\t%u\t%u\t%u\t%u\t%u\t%llu", name, &sector, &lba, &r.file_no,
                   &r.channel, &submode, &r.coding, &r.offset) != 8) {
            fprintf(stderr, "bad index row: %s", line);
            return 2;
        }
        (void)sector; (void)lba; (void)submode;
        snprintf(r.name, sizeof r.name, "%s", name);
        r.file_idx = find_file(names, nnames, name);
        if (r.file_idx < 0) {
            if (nnames == 64) { fprintf(stderr, "too many files\n"); return 2; }
            snprintf(names[nnames], sizeof names[0], "%s", name);
            r.file_idx = nnames++;
        }
        if (nrows == cap) {
            cap = cap ? cap * 2 : 65536;
            rows = (Row *)realloc(rows, cap * sizeof *rows);
            if (!rows) { fprintf(stderr, "out of memory\n"); return 2; }
        }
        rows[nrows++] = r;
    }
    fclose(idx);
    for (int i = 0; i < nnames; i++) {
        fh[i] = open_xa(dir, names[i]);
        if (!fh[i]) { fprintf(stderr, "cannot open %s/%s\n", dir, names[i]); return 2; }
    }
    printf("index rows %zu, XA files %d\n", nrows, nnames);

    for (int p = 0; p < npass; p++) {
        unsigned long long sectors = 0, frames_cmp = 0, sectors_bad = 0, frames_bad = 0, nonzero = 0;
        unsigned long long per_coding[256] = { 0 };
        int first_reported = 0;

        rt_set_volume(passes[p].vol);
        printf("pass %s\n", passes[p].label);

        for (int f = 0; f < nnames; f++) {
            /* Sequence starts: the first 200 audio rows of the file, then 100 rows from its middle. */
            size_t first_row = (size_t)-1, count_f = 0;
            for (size_t i = 0; i < nrows; i++) if (rows[i].file_idx == f) { first_row = i; break; }
            if (first_row == (size_t)-1) continue;
            for (size_t i = first_row; i < nrows && rows[i].file_idx == f; i++) count_f++;
            for (int seq = 0; seq < 2; seq++) {
                size_t start = seq == 0 ? first_row : first_row + count_f / 2;
                size_t len = seq == 0 ? 200 : 100;
                XaDecoder dec;

                xa_decoder_reset(&dec);
                rt_reset();
                for (size_t k = 0; k < len && start + k < nrows && rows[start + k].file_idx == f; k++) {
                    const Row *r = &rows[start + k];
                    unsigned coding = passes[p].coding_override >= 0 ? (unsigned)passes[p].coding_override : r->coding;
                    int rt_nout = 0, rc, nat_nout;
                    long nn;

                    if (fseek(fh[f], (long)r->offset, SEEK_SET) != 0 ||
                        fread(payload, 1, XA_PAYLOAD_BYTES, fh[f]) != XA_PAYLOAD_BYTES) {
                        fprintf(stderr, "short read %s offset %llu\n", r->name, r->offset);
                        return 2;
                    }
                    per_coding[coding & 0xFFu]++;

                    rc = rt_sector((uint8_t)r->file_no, (uint8_t)r->channel, (uint8_t)coding, payload,
                                   rt_out, &rt_nout);
                    nn = xa_sector_pcm(&dec, (uint8_t)r->file_no, (uint8_t)r->channel, (uint8_t)coding,
                                       payload, na_out);
                    if (rc != 1 || nn < 0) {
                        /* Both sides must refuse the same codings. */
                        if ((rc == 1) != (nn >= 0)) {
                            printf("  refusal mismatch at %s lba row %zu coding %02X\n", r->name, start + k, coding);
                            status = 1;
                        }
                        continue;
                    }
                    nat_nout = (int)nn;
                    xa_apply_volume(na_out, (size_t)nat_nout, passes[p].vol);

                    {
                        /* Frame count differences count every frame past the shorter output. */
                        int lim = rt_nout < nat_nout ? rt_nout : nat_nout;
                        unsigned long long bad_frames = (unsigned long long)(rt_nout > nat_nout ? rt_nout - nat_nout
                                                                                                 : nat_nout - rt_nout);
                        int any_nonzero = 0;
                        sectors++;
                        frames_cmp += (unsigned long long)rt_nout;
                        for (int i = 0; i < lim; i++) {
                            if (rt_out[2 * i] || rt_out[2 * i + 1]) any_nonzero = 1;
                            if (rt_out[2 * i] != na_out[2 * i] || rt_out[2 * i + 1] != na_out[2 * i + 1]) {
                                if (!first_reported) {
                                    printf("  first mismatch: %s row %zu coding %02X frame %d runtime %d,%d native %d,%d\n",
                                           r->name, start + k, coding, i, rt_out[2 * i], rt_out[2 * i + 1],
                                           na_out[2 * i], na_out[2 * i + 1]);
                                    first_reported = 1;
                                }
                                bad_frames++;
                            }
                        }
                        if (rt_nout != nat_nout && !first_reported) {
                            printf("  frame count mismatch: %s row %zu coding %02X runtime %d native %d\n",
                                   r->name, start + k, coding, rt_nout, nat_nout);
                            first_reported = 1;
                        }
                        if (any_nonzero) nonzero++;
                        if (bad_frames) { sectors_bad++; frames_bad += bad_frames; }
                    }
                }
            }
        }
        printf("  sectors compared %llu, frames compared %llu, sectors with a mismatch %llu, mismatched frames %llu, sectors with nonzero PCM %llu\n",
               sectors, frames_cmp, sectors_bad, frames_bad, nonzero);
        printf("  codings in this pass:");
        for (int c = 0; c < 256; c++) if (per_coding[c]) printf(" %02X x%llu", c, per_coding[c]);
        printf("\n");
        if (sectors_bad) status = 1;
        if (sectors < 1000) { printf("  FAIL: fewer than 1000 sectors compared\n"); status = 1; }
    }

    for (int i = 0; i < nnames; i++) fclose(fh[i]);
    free(rows);
    printf("overall: %s\n", status ? "FAIL" : "PASS");
    return status;
}
