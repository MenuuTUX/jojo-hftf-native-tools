#define _POSIX_C_SOURCE 200809L

#include "cd_stream.h"

#include <assert.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

static void must_mkdir(const char *path) {
    if (mkdir(path, 0777) != 0 && errno != EEXIST) {
        perror(path);
        exit(2);
    }
}

static void join_path(char out[1024], const char *root, const char *leaf) {
    int n = snprintf(out, 1024, "%s/%s", root, leaf);
    assert(n > 0 && n < 1024);
}

static void write_bytes(const char *path, const unsigned char *bytes, size_t len) {
    FILE *fp = fopen(path, "wb");
    assert(fp);
    assert(fwrite(bytes, 1, len, fp) == len);
    assert(fclose(fp) == 0);
}

static void make_fixture(const char *root, unsigned char data[3000],
                         unsigned char xa[JOJO_CD_XA_PAYLOAD_BYTES]) {
    char path[1024], dir[1024];
    join_path(dir, root, "data"); must_mkdir(dir);
    join_path(dir, root, "data/M"); must_mkdir(dir);
    join_path(path, root, "data/index.tsv");
    FILE *fp = fopen(path, "w");
    assert(fp);
    assert(fputs("# test index\nfile\tM/FILE.BIN\t150\t3000\t1\n"
                 "table\t0\t150\t3000\t0\n", fp) >= 0);
    assert(fclose(fp) == 0);
    join_path(path, root, "data/M/FILE.BIN");
    for (size_t i = 0; i < 3000; ++i) data[i] = (unsigned char)(i * 17u + 3u);
    write_bytes(path, data, 3000);

    join_path(dir, root, "xa"); must_mkdir(dir);
    join_path(path, root, "xa/index.tsv");
    fp = fopen(path, "w");
    assert(fp);
    assert(fputs("file\tsector\tlba\tfile_no\tchannel\tsubmode\tcoding\toffset\n"
                 "track.xa\t0\t150\t0\t3\t0\t0\t0\n", fp) >= 0);
    assert(fclose(fp) == 0);
    join_path(path, root, "xa/track.xa");
    for (size_t i = 0; i < JOJO_CD_XA_PAYLOAD_BYTES; ++i)
        xa[i] = (unsigned char)(i * 29u + 7u);
    write_bytes(path, xa, JOJO_CD_XA_PAYLOAD_BYTES);
}

static JojoCdEvent next_event(JojoCdStream *stream, uint64_t frame) {
    JojoCdEvent event;
    jojo_cd_stream_tick(stream, frame);
    assert(jojo_cd_stream_poll(stream, &event));
    return event;
}

int main(int argc, char **argv) {
    unsigned char data[3000], xa[JOJO_CD_XA_PAYLOAD_BYTES], got[JOJO_CD_XA_PAYLOAD_BYTES];
    JojoCdEvent event;
    JojoCdStream *stream;
    char data_root[1024], xa_root[1024];
    assert(argc == 2);
    join_path(data_root, argv[1], "data");
    join_path(xa_root, argv[1], "xa");
    make_fixture(argv[1], data, xa);
    stream = jojo_cd_stream_open(data_root, xa_root);
    assert(stream);

    memset(got, 0, sizeof got);
    assert(jojo_cd_stream_read_index(stream, 0, 19, got, 12) == 12);
    assert(memcmp(got, data + 19, 12) == 0);

    /* libds pacing: after DsInit nothing is dispatched for JOJO_CD_DS_STARTUP_FRAMES; a Setmode that flips the speed bit keeps
     * the queue busy for JOJO_CD_DS_SPEED_FRAMES (ida/decomp/README.md). */
    jojo_cd_stream_ds_init(stream, 0);
    jojo_cd_stream_set_read_mode(stream, 0x80);
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 14, 0, 0, 20));
    for (uint64_t f = 1; f < JOJO_CD_DS_STARTUP_FRAMES; ++f) {
        jojo_cd_stream_tick(stream, f);
        assert(!jojo_cd_stream_poll(stream, &event));
    }
    event = next_event(stream, 5);
    assert(event.type == JOJO_CD_EVENT_CONTROL && event.command == 14 && event.token == 20);
    jojo_cd_stream_set_read_mode(stream, 0x00);                 /* back to single speed: a second speed change */
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 14, 0, 0, 21));
    jojo_cd_stream_tick(stream, 6);
    jojo_cd_stream_tick(stream, 7);
    assert(!jojo_cd_stream_poll(stream, &event));
    event = next_event(stream, 8);
    assert(event.type == JOJO_CD_EVENT_CONTROL && event.token == 21);

    /* READ at single speed (mode 0, no speed change): READY when dispatched, then 1.25 sectors per frame; the first sector
     * comes the frame after the READY. */
    jojo_cd_stream_set_read_mode(stream, 0x00);
    jojo_cd_stream_tick(stream, 9);
    jojo_cd_stream_tick(stream, 10);
    assert(!jojo_cd_stream_poll(stream, &event));               /* hold of the second Setmode ends at 11 */
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_READ, 6, 150, 0, 11));
    event = next_event(stream, 11);
    assert(event.type == JOJO_CD_EVENT_READY && event.token == 11 && event.frame == 11);
    assert(jojo_cd_stream_reading(stream));
    event = next_event(stream, 12);
    assert(event.type == JOJO_CD_EVENT_SECTOR && event.token == 11 && event.lba == 150 && event.frame == 12);
    assert(memcmp(event.sector, data, JOJO_CD_SECTOR_BYTES) == 0);
    assert(!jojo_cd_stream_poll(stream, &event));               /* 1.25 per frame: one sector this frame */
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 9, 0, 0, 12));
    event = next_event(stream, 13);
    assert(event.type == JOJO_CD_EVENT_CONTROL && event.command == 9 && event.token == 12);
    assert(!jojo_cd_stream_poll(stream, &event));               /* pause stops further sectors */
    assert(!jojo_cd_stream_reading(stream));

    /* the partial last sector of the file is zero-padded */
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_READ, 6, 151, 0, 16));
    event = next_event(stream, 14);
    assert(event.type == JOJO_CD_EVENT_READY);
    event = next_event(stream, 15);
    assert(event.type == JOJO_CD_EVENT_SECTOR && event.lba == 151);
    assert(memcmp(event.sector, data + JOJO_CD_SECTOR_BYTES, 3000 - JOJO_CD_SECTOR_BYTES) == 0);
    for (size_t i = 3000 - JOJO_CD_SECTOR_BYTES; i < JOJO_CD_SECTOR_BYTES; ++i)
        assert(event.sector[i] == 0);
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 9, 0, 0, 17));
    event = next_event(stream, 16);
    assert(event.type == JOJO_CD_EVENT_CONTROL && event.command == 9);
    /* a flush (reset) keeps a running libds wait */
    jojo_cd_stream_set_read_mode(stream, 0x80);
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 14, 0, 0, 18));
    event = next_event(stream, 17);                             /* flips to double speed: busy until 20 */
    jojo_cd_stream_reset(stream);
    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 13, 0, 0, 19));
    jojo_cd_stream_tick(stream, 18);
    jojo_cd_stream_tick(stream, 19);
    assert(!jojo_cd_stream_poll(stream, &event));
    event = next_event(stream, 20);
    assert(event.type == JOJO_CD_EVENT_CONTROL && event.command == 13 && event.token == 19);

    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_SEEK, 21, 151, 0, 13));
    event = next_event(stream, 21);
    assert(event.type == JOJO_CD_EVENT_SEEK && event.lba == 151 && event.token == 13);

    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_ALARM, 0, 0, 2, 14));
    jojo_cd_stream_tick(stream, 22);
    assert(!jojo_cd_stream_poll(stream, &event));
    jojo_cd_stream_tick(stream, 23);
    assert(!jojo_cd_stream_poll(stream, &event));
    event = next_event(stream, 24);
    assert(event.type == JOJO_CD_EVENT_ALARM && event.token == 14 && event.frame == 24);

    assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_XA, 3, 150, 0, 15));
    event = next_event(stream, 25);
    assert(event.type == JOJO_CD_EVENT_XA && event.lba == 150 && event.channel == 3);
    assert(event.xa_offset == 0 && strcmp(event.xa_file, "track.xa") == 0);
    assert(jojo_cd_stream_read_xa_payload(stream, &event, got));
    assert(memcmp(got, xa, sizeof xa) == 0);

    for (unsigned i = 0; i < JOJO_CD_QUEUE_CAPACITY; ++i)
        assert(jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 13, 0, 0, i));
    assert(!jojo_cd_stream_submit(stream, JOJO_CD_OP_CONTROL, 13, 0, 0, 99));
    jojo_cd_stream_tick(stream, 26);                            /* the whole queue completes in one tick */
    for (unsigned i = 0; i < JOJO_CD_QUEUE_CAPACITY; ++i) {
        assert(jojo_cd_stream_poll(stream, &event));
        assert(event.type == JOJO_CD_EVENT_CONTROL && event.command == 13 && event.token == i && event.frame == 26);
    }
    assert(!jojo_cd_stream_poll(stream, &event));
    assert(jojo_cd_stream_pending(stream) == 0);

    jojo_cd_stream_close(stream);
    puts("native CD stream tests passed");
    return 0;
}
