/* Native run of the libsnd/libspu adapter (hybrid/jojo_audio.c) on a real VAB.
 *
 *   test_audio_adapter <extracted/P/S_ALE.PAC or any PAC with a pBAV at offset 4096>
 *
 * Builds with the runtime headers for the include paths and with stubs for the
 * hooks the adapter calls (guest RAM is a 2 MB array, the piece is always on).
 * jojo_audio.c is included directly so the static pitch and volume helpers can be
 * checked. Prints one line per check and PASS/FAILED at the end.
 */
#include "cpu_state.h"
#include "psx_memory.h"
#include "jojo_core.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Runtime cycle-accounting symbols referenced by the inline jojo_return(): inert here. */
uint64_t psx_cycle_count;
uint64_t psx_next_service_cycle;
int      psx_in_device_service;
int      g_event_step_conservative;
int      g_ls_replay_active;
uint32_t g_psx_cyc_batch;
uint32_t g_psx_cyc_batch_limit;
uint32_t *g_psx_cyc_local_acc;
void psx_devices_service_to_now(void) { }
void psx_advance_cycles_slow(uint32_t cycles) { (void)cycles; }
uint32_t g_psx_ram_size = 0x200000u;
uint32_t g_psx_ram_mask = 0x1FFFFFu;
void overlay_flush_cycles(void) { }

static uint8_t g_ram[0x200000];
static uint8_t g_scratch[0x400];
uint8_t *memory_get_ram_ptr(void) { return g_ram; }
uint8_t *memory_get_scratchpad_ptr(void) { return g_scratch; }

int jojo_piece_on(JojoPiece p) { return p == JOJO_PIECE_AUDIO; }
const char *jojo_piece_name(JojoPiece p) { (void)p; return "audio"; }
void jojo_note_call(uint32_t addr, uint32_t ra) { (void)addr; (void)ra; }
void jojo_trace_call(uint32_t addr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t v0) {
    (void)addr; (void)a0; (void)a1; (void)a2; (void)a3; (void)v0;
}
uint64_t jojo_cycles_now(void) { return 0; }
void jojo_cycles_charge(uint32_t cycles) { (void)cycles; }
void jojo_note_cycles(uint32_t addr, uint64_t cycles) { (void)addr; (void)cycles; }
void psx_check_interrupts_at(struct CPUState *cpu, uint32_t resume_pc) { (void)cpu; (void)resume_pc; }

/* Fallback bodies: never reached with the piece on. */
#define LLE_STUB(addr) void jojo_lle_func_##addr(CPUState *cpu) { (void)cpu; abort(); }
LLE_STUB(8003DEC0) LLE_STUB(8003DF70) LLE_STUB(8003E050) LLE_STUB(8003E070)
LLE_STUB(8003E130) LLE_STUB(8003E3B0) LLE_STUB(8003F4C0) LLE_STUB(8003F5D0)
LLE_STUB(8003F940) LLE_STUB(8003FA90) LLE_STUB(8003FDEC) LLE_STUB(8003FFAC)
LLE_STUB(80041EE0) LLE_STUB(80041EF0) LLE_STUB(80041F00) LLE_STUB(80041F10)
LLE_STUB(80041FC0) LLE_STUB(80042420) LLE_STUB(800424E0) LLE_STUB(80042670)
LLE_STUB(800440B0) LLE_STUB(80044200)

#include "../../hybrid/jojo_audio.c"

#define RAM_BASE 0x80100000u       /* guest address where the test VAB is placed */
#define SP_BASE  0x801F0000u       /* guest stack used for the stack arguments */

static int failures = 0;
#define CHECK(cond, msg) do { \
    if (cond) printf("ok    %s\n", msg); \
    else { printf("FAIL  %s\n", msg); failures++; } \
} while (0)

static void put(uint32_t guest, const void *src, size_t n) {
    memcpy(g_ram + (guest & 0x1FFFFFu), src, n);
}

static uint32_t call(void (*fn)(CPUState *), CPUState *cpu, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    cpu->gpr[4] = a0; cpu->gpr[5] = a1; cpu->gpr[6] = a2; cpu->gpr[7] = a3;
    cpu->gpr[29] = SP_BASE;
    cpu->gpr[31] = 0x80000100u;
    fn(cpu);
    return cpu->gpr[2];
}

/* SsUtKeyOnV with the four stack arguments written where the caller would put them. */
static uint32_t key_on(CPUState *cpu, uint32_t vc, uint32_t vab, uint32_t prog, uint32_t tone,
                       uint32_t note, uint32_t fine, uint32_t voll, uint32_t volr) {
    uint32_t stk[4];
    stk[0] = note; stk[1] = fine; stk[2] = voll; stk[3] = volr;
    put(SP_BASE + 16, stk, sizeof stk);
    return call(func_8003FA90, cpu, vc, vab, prog, tone);
}

static void pitch_checks(void) {
    static const struct { int note, center, shift, fine; } c[] = {
        {60, 60, 0, 0}, {72, 60, 0, 0}, {48, 60, 0, 0}, {61, 60, 0, 0},
        {60, 60, 64, 0}, {60, 60, 0, 64}, {36, 60, 0, 0}, {84, 60, 0, 0}, {60, 48, 0, 0}
    };
    unsigned i;
    for (i = 0; i < sizeof c / sizeof c[0]; i++) {
        double exact = 4096.0 * pow(2.0, ((c[i].note - c[i].center) + (c[i].shift + c[i].fine) / 128.0) / 12.0);
        uint16_t got = pitch_for(c[i].note, c[i].fine, (uint8_t)c[i].center, (uint8_t)c[i].shift);
        char msg[160];
        int ok = fabs((double)got - exact) <= 2.0 || (exact >= 16383.0 && got == 0x3FFFu);
        printf("      pitch note=%d center=%d shift=%d fine=%d -> %u (exact %.2f)\n",
               c[i].note, c[i].center, c[i].shift, c[i].fine, (unsigned)got, exact);
        snprintf(msg, sizeof msg, "pitch within 2 of the float ratio (note %d center %d shift %d fine %d)",
                 c[i].note, c[i].center, c[i].shift, c[i].fine);
        CHECK(ok, msg);
    }
}

static void balance_checks(void) {
    uint32_t vol, pan;
    balance_split(127, 127, &vol, &pan);
    CHECK(vol == 127 && pan == 64, "balance centre: vol 127 pan 64");
    balance_split(64, 127, &vol, &pan);
    printf("      balance(64,127) vol=%u pan=%u\n", vol, pan);
    CHECK(vol == 127 && pan == 95, "balance (64,127): vol 127 pan 95");
    balance_split(127, 64, &vol, &pan);
    printf("      balance(127,64) vol=%u pan=%u\n", vol, pan);
    CHECK(vol == 127 && pan == 32, "balance (127,64): vol 127 pan 32");
}

int main(int argc, char **argv) {
    FILE *f;
    long n;
    uint8_t *file;
    uint8_t *vab;
    uint32_t ps, vs, body_off, body_bytes, tables_end;
    CPUState cpu;
    uint32_t id, rc, p, k, found_p = 0, found_k = 0, got_key = 0;
    int16_t pcm[2 * AU_RENDER_FRAMES];
    size_t pulled, nz = 0, peak = 0, i;

    if (argc < 2) { fprintf(stderr, "usage: %s file.pac\n", argv[0]); return 2; }
    f = fopen(argv[1], "rb");
    if (!f) { printf("cannot open %s\n", argv[1]); return 2; }
    fseek(f, 0, SEEK_END); n = ftell(f); fseek(f, 0, SEEK_SET);
    file = (uint8_t *)malloc((size_t)n);
    if (fread(file, 1, (size_t)n, f) != (size_t)n) { printf("short read\n"); return 2; }
    fclose(f);
    if (n < 4096 + 0x820 || memcmp(file + 4096, "pBAV", 4) != 0) { printf("no VAB at offset 4096\n"); return 2; }
    vab = file + 4096;
    ps = vab[0x12] | (vab[0x13] << 8);
    vs = vab[0x16] | (vab[0x17] << 8);
    tables_end = 0x820u + 512u * ps + 512u;
    body_off = (tables_end + 0x7FFu) & ~0x7FFu;
    body_bytes = 0;
    {
        unsigned k2;
        for (k2 = 1; k2 <= vs; k2++) body_bytes += 8u * (vab[(0x820u + 512u * ps) + 2u * k2] | (vab[(0x820u + 512u * ps) + 2u * k2 + 1] << 8));
    }
    printf("vab: ps=%u vs=%u body_off=%#x body_bytes=%u file=%s\n", ps, vs, body_off, body_bytes, argv[1]);
    CHECK(n - 4096 >= (long)(body_off + body_bytes), "file holds the whole VAB");
    put(RAM_BASE, vab, (size_t)(body_off + body_bytes));

    pitch_checks();
    balance_checks();

    memset(&cpu, 0, sizeof cpu);

    /* open, transfer, key on, status, key off */
    jojo_audio_frame();                                   /* before SsStart: nothing applied */
    id = call(func_80041FC0, &cpu, RAM_BASE, 0xFFFFFFFFu, 0x1000u, 0);
    CHECK(id == 0, "SsVabOpenHeadSticky(auto) returns VAB id 0");
    CHECK(g_in_transfer == 1, "in-transfer flag stays set after a successful open (library behaviour)");
    rc = call(func_80041FC0, &cpu, RAM_BASE, 0xFFFFFFFFu, 0x1000u, 0);
    CHECK(rc == 0xFFFFFFFFu, "a second open while the flag is set returns -1");

    CHECK(call(func_80042420, &cpu, RAM_BASE + body_off, 0, 0, 0) == 0, "SsVabTransBody returns id 0");
    CHECK(g_bank[0].state == 1 && g_bank[0].body_bytes == body_bytes, "bank 0 loaded with the header body size");
    CHECK(memcmp(g_bank[0].body, vab + body_off, body_bytes) == 0, "body copied from guest RAM byte for byte");
    CHECK(call(func_80042670, &cpu, 0, 0, 0, 0) == 1, "SsVabTransCompleted returns 1");

    call(func_8003E3B0, &cpu, 0, 0, 0, 0);                 /* SsStart */
    call(func_8003E130, &cpu, 100, 100, 0, 0);             /* SsSetMVol */
    call(func_8003F5D0, &cpu, 1, 0, 0, 0);                 /* SsSetTickMode(1) */
    call(func_80041EE0, &cpu, 0, 0, 0, 0);                 /* SsSetAutoKeyOffMode(0) */
    call(func_8003F4C0, &cpu, 0, 127, 127, 0);             /* SsSetSerialVol */

    /* find the first tone of this bank that has a sample */
    for (p = 0; p < ps && !got_key; p++) {
        for (k = 0; k < 16 && !got_key; k++) {
            if (key_on(&cpu, 0, 0, p, k, 60, 0, 127, 127) == 0) {
                got_key = 1; found_p = p; found_k = k;
            }
        }
    }
    CHECK(got_key, "SsUtKeyOnV finds a tone with a sample (program, tone) in this bank");
    printf("      first playable tone: program %u tone %u\n", found_p, found_k);
    rc = call(func_800440B0, &cpu, 1u, 0, 0, 0);
    CHECK(rc == 0, "SpuGetKeyStatus before the flush still sees the old state (0)");

    jojo_audio_frame();                                    /* applies the key-on and renders one tick */
    rc = call(func_800440B0, &cpu, 1u, 0, 0, 0);
    printf("      SpuGetKeyStatus(voice 0) after one tick: %u\n", (unsigned)rc);
    CHECK(rc == 1, "voice 0 keyed and sounding after one tick (status 1)");
    pulled = jojo_audio_pull(pcm, AU_RENDER_FRAMES);
    for (i = 0; i < pulled; i++) {
        int a = pcm[2 * i] < 0 ? -pcm[2 * i] : pcm[2 * i];
        if (pcm[2 * i] != 0 || pcm[2 * i + 1] != 0) nz++;
        if ((size_t)a > peak) peak = (size_t)a;
    }
    printf("      pulled %zu frames, nonzero %zu, peak |L| %zu\n", pulled, nz, peak);
    CHECK(pulled == AU_RENDER_FRAMES && nz > 0, "one tick of PCM is nonzero");

    call(func_8003FDEC, &cpu, 0, 0, 0, 0);                 /* SsUtKeyOffV(0) */
    jojo_audio_frame();
    rc = call(func_800440B0, &cpu, 1u, 0, 0, 0);
    printf("      SpuGetKeyStatus(voice 0) after key off: %u\n", (unsigned)rc);
    CHECK(rc == 2 || rc == 0, "voice 0 released (status 2 while the envelope runs, else 0)");

    rc = call(func_8003F940, &cpu, 0, 0, 0, 0);            /* SsUtAllKeyOff */
    CHECK(rc == 0x180000u, "SsUtAllKeyOff returns the library value 24 << 16");
    jojo_audio_frame();
    CHECK(call(func_800440B0, &cpu, 1u, 0, 0, 0) != 1, "after SsUtAllKeyOff voice 0 is no longer sounding");

    /* partial transfer in three chunks into a second bank */
    id = call(func_80041FC0, &cpu, RAM_BASE, 1u, 0x2000u, 0);
    CHECK(id == 1, "SsVabOpenHeadSticky(explicit 1) returns 1");
    {
        uint32_t left = body_bytes, done = 0, chunk = body_bytes / 3 + 1;
        int32_t prc = 0, last = 0;
        int steps = 0;
        while (left) {
            uint32_t n2 = chunk < left ? chunk : left;
            prc = call(func_800424E0, &cpu, RAM_BASE + body_off + done, n2, 1u, 0);
            done += n2; left -= n2; steps++;
            last = prc;
            if (left && prc != -2) break;
        }
        printf("      partial transfer: %d steps, last return %d\n", steps, last);
        CHECK(last == 1 && steps == 3, "partial transfer: -2, -2, then id 1 on the last chunk");
        CHECK(memcmp(g_bank[1].body, vab + body_off, body_bytes) == 0, "partial transfer copies the body exactly");
    }

    /* error and reuse paths */
    CHECK(call(func_80041FC0, &cpu, RAM_BASE, 1u, 0x2000u, 0) == 0xFFFFFFFFu, "open of an in-use explicit id returns -1");
    call(func_80041F10, &cpu, 0, 0, 0, 0);                 /* SsVabClose(0) */
    CHECK(g_bank[0].state == 0, "SsVabClose frees bank 0");
    CHECK(call(func_80041FC0, &cpu, RAM_BASE, 0xFFFFFFFFu, 0x1000u, 0) == 0, "after close, auto open gets id 0 again");
    CHECK(call(func_80042420, &cpu, RAM_BASE + body_off, 0, 0, 0) == 0, "reopened bank 0 completes its body transfer");
    {
        uint8_t bad[32];
        memset(bad, 0, sizeof bad);
        put(0x80180000u, bad, sizeof bad);
        CHECK(call(func_80041FC0, &cpu, 0x80180000u, 0xFFFFFFFFu, 0x1000u, 0) == 0xFFFFFFFFu,
              "open of a head without the pBAV magic returns -1");
    }
    call(func_8003DEC0, &cpu, 0, 0, 0, 0);                 /* SsEnd */
    CHECK(call(func_8003DEC0, &cpu, 0, 0, 0, 0) == 127, "SsEnd returns 127");
    call(func_8003DF70, &cpu, 0, 0, 0, 0);                 /* SsInit */
    CHECK(g_bank[0].state == 0 && g_bank[1].state == 0, "SsInit resets every bank");

    printf("%s\n", failures == 0 ? "PASS" : "FAILED");
    free(file);
    return failures == 0 ? 0 : 1;
}
