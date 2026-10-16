#define _POSIX_C_SOURCE 200809L

#include "save.h"

#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

static void fail(const char *message) {
    fprintf(stderr, "FAIL: %s", message);
    if (plat_save_error()[0]) fprintf(stderr, " (%s)", plat_save_error());
    fputc('\n', stderr);
    exit(1);
}

static void fill_payload(unsigned char *bytes, size_t size, unsigned seed) {
    for (size_t i = 0; i < size; ++i)
        bytes[i] = (unsigned char)((i * 73u + (i >> 5) * 17u + seed) & 0xffu);
}

static uint64_t hash_payload(const unsigned char *bytes, size_t size) {
    uint64_t hash = UINT64_C(14695981039346656037);
    for (size_t i = 0; i < size; ++i) {
        hash ^= bytes[i];
        hash *= UINT64_C(1099511628211);
    }
    return hash;
}

static void verify_disk_file(const char *directory, PlatSaveFile file,
                             const unsigned char *expected, size_t size) {
    char path[4096];
    const char *name = plat_save_filename(file);
    if (!name || snprintf(path, sizeof path, "%s/%s", directory, name) >= (int)sizeof path)
        fail("could not form save-file path");
    FILE *fp = fopen(path, "rb");
    if (!fp) fail("save file is missing on disk");
    unsigned char *actual = (unsigned char *)malloc(size ? size : 1u);
    if (!actual) fail("out of memory while checking on-disk bytes");
    size_t got = fread(actual, 1, size, fp);
    int trailing = fgetc(fp);
    fclose(fp);
    if (got != size || trailing != EOF || memcmp(actual, expected, size) != 0) {
        free(actual);
        fail("on-disk payload differs from the input bytes");
    }
    free(actual);
}

static void verify_symlink_rejected(const char *directory, const unsigned char *payload) {
    char link_dir[4096], target_path[4096], link_path[4096];
    if (snprintf(link_dir, sizeof link_dir, "%s/link-case", directory) >= (int)sizeof link_dir ||
        snprintf(target_path, sizeof target_path, "%s/untouched", link_dir) >= (int)sizeof target_path ||
        snprintf(link_path, sizeof link_path, "%s/JOJOD", link_dir) >= (int)sizeof link_path)
        fail("symlink test path is too long");
    if (mkdir(link_dir, 0700) != 0) fail("could not create symlink test directory");
    FILE *target = fopen(target_path, "wb");
    if (!target) fail("could not create symlink target");
    if (fwrite("untouched", 1, 9, target) != 9 || fclose(target) != 0)
        fail("could not write symlink target");
    if (symlink("untouched", link_path) != 0) fail("could not create symlink test entry");

    if (plat_save_init(link_dir) != 0) fail("could not open symlink test directory");
    unsigned char one = 0;
    if (plat_save_read(PLAT_SAVE_JOJOD, 0, &one, 1) == 0)
        fail("read followed a save-file symlink");
    if (plat_save_write(PLAT_SAVE_JOJOD, 0, payload, 1) == 0)
        fail("write replaced a save-file symlink");

    char check[32] = {0};
    target = fopen(target_path, "rb");
    if (!target) fail("symlink target disappeared");
    size_t got = fread(check, 1, sizeof check - 1, target);
    fclose(target);
    if (got != 9 || memcmp(check, "untouched", 9) != 0)
        fail("symlink target bytes changed");
}

int main(int argc, char **argv) {
    if (argc != 2) {
        fprintf(stderr, "usage: %s RUN_LOCAL_SAVE_DIRECTORY\n", argv[0]);
        return 2;
    }
    if (plat_save_init(argv[1]) != 0) fail("save module initialization failed");

    const size_t jojod_size = 8192u;
    const size_t jojox_size = 0x1A000u;
    unsigned char *jojod = (unsigned char *)malloc(jojod_size);
    unsigned char *jojox = (unsigned char *)malloc(jojox_size);
    unsigned char patch[128];
    unsigned char *readback = (unsigned char *)malloc(jojox_size);
    if (!jojod || !jojox || !readback) fail("out of memory for payload vectors");
    fill_payload(jojod, jojod_size, 0x44u);
    fill_payload(jojox, jojox_size, 0x58u);
    fill_payload(patch, sizeof patch, 0x9au);

    PlatSaveFile mapped;
    if (!plat_save_file_from_card_name("BASLUSP01060-JOJOD", &mapped) || mapped != PLAT_SAVE_JOJOD)
        fail("JOJOD card-name mapping failed");
    if (!plat_save_file_from_card_name("BASLUSP01060-JOJOX", &mapped) || mapped != PLAT_SAVE_JOJOX)
        fail("JOJOX card-name mapping failed");
    if (plat_save_file_from_card_name("../JOJOD", &mapped))
        fail("untrusted path was accepted as a card name");
    if (plat_save_exists(PLAT_SAVE_JOJOD) != 0)
        fail("fresh run-local directory should not contain JOJOD");

    if (plat_save_write(PLAT_SAVE_JOJOD, 0, jojod, jojod_size) != 0)
        fail("JOJOD atomic write failed");
    if (plat_save_write(PLAT_SAVE_JOJOX, 0, jojox, jojox_size) != 0)
        fail("JOJOX atomic write failed");
    if (plat_save_size(PLAT_SAVE_JOJOD, NULL) != -1)
        fail("invalid size output was accepted");
    size_t actual_size = 0;
    if (plat_save_size(PLAT_SAVE_JOJOD, &actual_size) != 0 || actual_size != jojod_size)
        fail("JOJOD file size differs from the requested payload size");
    if (plat_save_size(PLAT_SAVE_JOJOX, &actual_size) != 0 || actual_size != jojox_size)
        fail("JOJOX file size differs from the requested payload size");
    if (plat_save_read(PLAT_SAVE_JOJOD, 0, readback, jojod_size) != 0 ||
        memcmp(readback, jojod, jojod_size) != 0)
        fail("JOJOD readback differs from the input bytes");
    if (plat_save_read(PLAT_SAVE_JOJOX, 0, readback, jojox_size) != 0 ||
        memcmp(readback, jojox, jojox_size) != 0)
        fail("JOJOX readback differs from the input bytes");
    verify_disk_file(argv[1], PLAT_SAVE_JOJOD, jojod, jojod_size);
    verify_disk_file(argv[1], PLAT_SAVE_JOJOX, jojox, jojox_size);

    if (plat_save_write(PLAT_SAVE_JOJOD, 640u, patch, sizeof patch) != 0)
        fail("JOJOD offset update failed");
    memcpy(jojod + 640u, patch, sizeof patch);
    if (plat_save_read(PLAT_SAVE_JOJOD, 640u, readback, sizeof patch) != 0 ||
        memcmp(readback, patch, sizeof patch) != 0)
        fail("JOJOD offset readback differs from the patch bytes");
    verify_disk_file(argv[1], PLAT_SAVE_JOJOD, jojod, jojod_size);

    if (plat_save_read(PLAT_SAVE_JOJOD, jojod_size, readback, 1) == 0)
        fail("out-of-range read was accepted");
    if (plat_save_write(PLAT_SAVE_JOJOD, PLAT_SAVE_MAX_BYTES, patch, 1) == 0)
        fail("out-of-range write was accepted");

    verify_symlink_rejected(argv[1], patch);
    if (plat_save_init(argv[1]) != 0) fail("could not restore run-local save directory");
    verify_disk_file(argv[1], PLAT_SAVE_JOJOD, jojod, jojod_size);
    verify_disk_file(argv[1], PLAT_SAVE_JOJOX, jojox, jojox_size);

    printf("PASS synthetic save vectors: JOJOD=%zu bytes fnv1a64=%016" PRIx64
           ", JOJOX=%zu bytes fnv1a64=%016" PRIx64
           "; JOJOD offset-640/128 update; exact reads; path allowlist; symlink rejection\n",
           jojod_size, hash_payload(jojod, jojod_size),
           jojox_size, hash_payload(jojox, jojox_size));
    printf("Run-local files: %s/JOJOD and %s/JOJOX\n", argv[1], argv[1]);

    free(jojod);
    free(jojox);
    free(readback);
    plat_save_shutdown();
    return 0;
}
