/* Shared helpers for the audio tests: read a file, find "pBAV" headers.
 *
 * The tests take the files to scan as command-line arguments (the run script
 * passes every file under extracted/). Each file is searched for every
 * "pBAV" occurrence; the parser decides whether each one is a real VAB.
 */
#ifndef AUDIO_TEST_CORPUS_H
#define AUDIO_TEST_CORPUS_H

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Read a whole file into *data (caller frees). Returns 0 on success. */
static int corpus_read_file(const char *path, uint8_t **data, size_t *len) {
    FILE *f;
    long n;
    uint8_t *buf;

    f = fopen(path, "rb");
    if (!f) return -1;
    if (fseek(f, 0, SEEK_END) != 0) { fclose(f); return -1; }
    n = ftell(f);
    if (n < 0) { fclose(f); return -1; }
    if (fseek(f, 0, SEEK_SET) != 0) { fclose(f); return -1; }

    buf = (uint8_t *)malloc(n > 0 ? (size_t)n : 1u);
    if (!buf) { fclose(f); return -1; }
    if (n > 0 && fread(buf, 1, (size_t)n, f) != (size_t)n) {
        free(buf);
        fclose(f);
        return -1;
    }
    fclose(f);
    *data = buf;
    *len = (size_t)n;
    return 0;
}

/* Offset of the next "pBAV" at or after pos, or len when there is none. */
static size_t corpus_find_vab(const uint8_t *data, size_t len, size_t pos) {
    for (; pos + 4 <= len; pos++) {
        if (data[pos] == 'p' && data[pos + 1] == 'B' &&
            data[pos + 2] == 'A' && data[pos + 3] == 'V')
            return pos;
    }
    return len;
}

#endif
