/* Standalone test for platform/audio_seq.c.
 *
 *   test_audio_seq <file.seq> [more.seq ...]
 *
 * For every file: parse the header, play it to the end in 16667 us steps (60 Hz
 * vblanks), count the events the sink receives and print one "key value" line
 * per count, in the same order and format as `seq_ref_parse.py count`, so the
 * run script can diff the two outputs. Then three negative checks: bad magic,
 * ppqn zero, and a track cut short (must stop with error set). Exit 0 on pass.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "audio_seq.h"

typedef struct {
    uint64_t note_on, note_off, program, control, pitch_bend, tempo, end;
    uint64_t end_us;
    uint64_t velocity_sum;
} Counts;

static void sink(void *user, const SeqEvent *ev) {
    Counts *c = (Counts *)user;
    switch (ev->kind) {
    case SEQ_EV_NOTE_ON:    c->note_on++; c->velocity_sum += ev->value; break;
    case SEQ_EV_NOTE_OFF:   c->note_off++; break;
    case SEQ_EV_PROGRAM:    c->program++; break;
    case SEQ_EV_CONTROL:    c->control++; break;
    case SEQ_EV_PITCH_BEND: c->pitch_bend++; break;
    case SEQ_EV_TEMPO:      c->tempo++; break;
    case SEQ_EV_END:        c->end++; c->end_us = ev->at_us; break;
    }
}

static uint8_t *read_file(const char *path, size_t *len) {
    FILE *f = fopen(path, "rb");
    long n;
    uint8_t *buf;
    if (!f) return NULL;
    if (fseek(f, 0, SEEK_END) != 0) { fclose(f); return NULL; }
    n = ftell(f);
    if (n <= 0 || fseek(f, 0, SEEK_SET) != 0) { fclose(f); return NULL; }
    buf = (uint8_t *)malloc((size_t)n);
    if (!buf || fread(buf, 1, (size_t)n, f) != (size_t)n) { free(buf); fclose(f); return NULL; }
    fclose(f);
    *len = (size_t)n;
    return buf;
}

static int failures = 0;
#define CHECK(cond, msg) do { if (!(cond)) { printf("FAIL %s\n", msg); failures++; } } while (0)

static int play_file(const char *path) {
    size_t len = 0;
    uint8_t *buf = read_file(path, &len);
    SeqPlayer p;
    Counts c;
    uint64_t steps = 0;
    int rc;
    if (!buf) { printf("cannot read %s\n", path); return 1; }
    memset(&c, 0, sizeof c);
    rc = seq_open(&p, buf, len, sink, &c);
    CHECK(rc == SEQ_OK, "seq_open accepts the file");
    if (rc != SEQ_OK) { free(buf); return 1; }
    seq_play(&p, 0);
    while (p.playing && steps < 10000000u) {
        seq_advance(&p, 16667u);
        steps++;
    }
    CHECK(!p.playing, "playback ends");
    CHECK(!p.error, "no error at end of track");
    printf("file %s bytes %zu\n", path, len);
    printf("note_on %llu\n", (unsigned long long)c.note_on);
    printf("note_off %llu\n", (unsigned long long)c.note_off);
    printf("program %llu\n", (unsigned long long)c.program);
    printf("control %llu\n", (unsigned long long)c.control);
    printf("pitch_bend %llu\n", (unsigned long long)c.pitch_bend);
    printf("tempo %llu\n", (unsigned long long)c.tempo);
    printf("end %llu\n", (unsigned long long)c.end);
    printf("events %llu\n", (unsigned long long)p.events);
    printf("total_ticks %llu\n", (unsigned long long)p.ticks);
    printf("end_us %llu\n", (unsigned long long)c.end_us);
    printf("frames_60hz %llu\n", (unsigned long long)steps);
    free(buf);
    return 0;
}

static void negative_checks(const uint8_t *good, size_t good_len) {
    SeqPlayer p;
    uint8_t *bad = (uint8_t *)malloc(good_len);
    Counts c;
    int rc;
    memcpy(bad, good, good_len);

    bad[0] = 'X';
    rc = seq_open(&p, bad, good_len, sink, &c);
    CHECK(rc == SEQ_ERR_MAGIC, "bad magic is rejected");

    memcpy(bad, good, good_len);
    bad[8] = 0; bad[9] = 0;
    rc = seq_open(&p, bad, good_len, sink, &c);
    CHECK(rc == SEQ_ERR_FORMAT, "ppqn zero is rejected");

    rc = seq_open(&p, good, 10, sink, &c);
    CHECK(rc == SEQ_ERR_SHORT, "header shorter than 15 bytes is rejected");

    /* track cut short: no FF 2F, playback must stop with error set */
    memset(&c, 0, sizeof c);
    rc = seq_open(&p, good, good_len - 3, sink, &c);
    CHECK(rc == SEQ_OK, "truncated file still opens");
    seq_play(&p, 0);
    {
        uint64_t steps = 0;
        while (p.playing && steps < 10000000u) { seq_advance(&p, 16667u); steps++; }
    }
    CHECK(!p.playing && p.error, "truncated track stops with error");
    CHECK(c.end == 0, "truncated track emits no end event");
    printf("truncated_error %d\n", p.error);
    free(bad);
}

int main(int argc, char **argv) {
    int i;
    size_t len = 0;
    uint8_t *first;
    if (argc < 2) {
        fprintf(stderr, "usage: %s file.seq [more.seq ...]\n", argv[0]);
        return 2;
    }
    first = read_file(argv[1], &len);
    if (!first) { printf("cannot read %s\n", argv[1]); return 2; }
    for (i = 1; i < argc; i++) {
        if (play_file(argv[i]) != 0) failures++;
    }
    negative_checks(first, len);
    free(first);
    printf("%s\n", failures == 0 ? "PASS" : "FAILED");
    return failures == 0 ? 0 : 1;
}
