"""Focused regression checks for terminal dispatch and wait wrapper frames.

Run: python3 -I test_phase2_handoff.py
"""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parent.parent

C = r'''
#include <assert.h>
#include <stdint.h>
#include <string.h>
#include "guest_mem.h"

/* Only the register/memory interface the continuation wrapper consumes. */
#define JOJO_GAME_GLUE_H
typedef struct CPUState {
    uint32_t gpr[32], pc;
    uint32_t (*read_word)(uint32_t);
    void (*write_word)(uint32_t, uint32_t);
    void (*write_half)(uint32_t, uint16_t);
} CPUState;
static void jojo_return(CPUState *c) { c->pc = c->gpr[31]; }
#include "jojo_thread_traps.h"

static uint32_t ram[1024];
static uint32_t rd(uint32_t a) { return ram[(a & 4095u) / 4u]; }
static void wr(uint32_t a, uint32_t v) { ram[(a & 4095u) / 4u] = v; }
static void wh(uint32_t a, uint16_t v) {
    uint32_t shift = (a & 2u) * 8u;
    wr(a, (rd(a) & ~(0xffffu << shift)) | ((uint32_t)v << shift));
}
static uint8_t r8(void *c, uint32_t a) { (void)c; return rd(a) >> ((a & 3u) * 8u); }
static uint16_t r16(void *c, uint32_t a) { (void)c; return rd(a) >> ((a & 2u) * 8u); }
static uint32_t r32(void *c, uint32_t a) { (void)c; return rd(a); }
static void w16(void *c, uint32_t a, uint16_t v) { (void)c; wh(a, v); }
static void w32(void *c, uint32_t a, uint32_t v) { (void)c; wr(a, v); }
static void wb(uint32_t a, uint8_t v) {
    uint32_t shift = (a & 3u) * 8u;
    wr(a, (rd(a) & ~(255u << shift)) | ((uint32_t)v << shift));
}
static void w8(void *c, uint32_t a, uint8_t v) { (void)c; wb(a, v); }
uint32_t man_80029F70(const GuestMem *, uint32_t);
uint32_t man_80020E7C(const GuestMem *);
uint32_t man_8002A8A8(const GuestMem *m) { (void)m; assert(0); return 0; }
static void camera(void) {
    GuestMem m = {.rd8=r8, .rd16=r16, .rd32=r32, .wr16=w16, .wr32=w32};
    for (unsigned slow=0; slow<2; ++slow) {
        memset(ram, 0, sizeof ram);
        wb(0x8008EBC9u, 1); /* bypass vertical camera adjustment */
        wb(0x800CDF54u, 1); wb(0x800CE2E4u, 1);
        wr(0x800CDDB8u, 0x012D0000u); wr(0x800CE148u, 0x010E0000u);
        wr(0x80066CE8u, 0x005E8000u);
        wr(0x80066D60u, 0x00B80000u); wr(0x80066D64u, 0x00C80000u);
        wh(0x8005AFE4u, slow);
        /* Fighter midpoint relative to camera floor = 0x00BF0000.
         * MIPS 8002A4DC..E8 compares it against 0x00BFFFFF, then
         * 8002A830 subtracts half the distance to 0x00C00000. */
        assert(man_80029F70(&m, 0x80066CD8u) == 0x80066D70u);
        assert(rd(0x80066CE8u) == (slow ? 0x005E7000u : 0x005E0000u));
    }
}

static void allocator_scan(void) {
    GuestMem m = {.rd8=r8, .rd16=r16, .rd32=r32, .wr8=w8, .wr16=w16, .wr32=w32};
    const uint32_t table = 0x80000800u;
    const uint32_t p0 = table, p1 = table + 12u, p2 = table + 24u;

    memset(ram, 0, sizeof ram);
    wr(0x80089F48u, table); wr(0x80081BC8u, 0u);
    wr(4u, 0x12345678u);
    assert(man_80020E7C(&m) == 0u);
    assert(rd(4u) == 0x12345678u); /* empty count returns before the clear block */

    memset(ram, 0, sizeof ram);
    wr(0x80089F48u, table); wr(0x80081BC8u, 3u);
    wb(p0 + 2u, 5u); wb(p0 + 3u, 0x81u); wr(p0 + 4u, 0x11111111u);
    wb(p1 + 2u, 3u); wb(p1 + 3u, 0x82u); wr(p1 + 4u, 0x22222222u);
    wb(p2 + 2u, 4u); wb(p2 + 3u, 0x83u); wr(p2 + 4u, 0x33333333u);
    assert(man_80020E7C(&m) == p1);
    assert(r8(NULL, p1 + 3u) == 0u && rd(p1 + 4u) == 0u);
    assert(r8(NULL, p0 + 3u) == 0x81u && rd(p0 + 4u) == 0x11111111u);

    memset(ram, 0, sizeof ram);
    wr(0x80089F48u, table); wr(0x80081BC8u, 2u);
    wb(p0 + 2u, 3u); wb(p0 + 3u, 0x81u); wr(p0 + 4u, 0x44444444u);
    wb(p1 + 2u, 0u); wb(p1 + 3u, 0x82u); wr(p1 + 4u, 0x55555555u);
    assert(man_80020E7C(&m) == p1);
    assert(r8(NULL, p0 + 3u) == 0x81u && rd(p0 + 4u) == 0x44444444u);
    assert(r8(NULL, p1 + 3u) == 0u && rd(p1 + 4u) == 0u);
}

static void trap(uint32_t addr) {
    CPUState c = {.read_word=rd, .write_word=wr, .write_half=wh};
    uint32_t jump = addr == 0x800109F0u, sp = 0x80000E00u;
    memset(ram, 0, sizeof ram);
    wr(0x80066294u, 0x80000A00u); wr(0x80000A04u, 0xff000002u);
    wr(0x80000A00u, 0xface0004u);
    c.pc = addr; c.gpr[29] = sp; c.gpr[31] = 0x80012344u;
    c.gpr[16] = 0x76543210u; c.gpr[4] = 0x80045678u;
    c.gpr[5] = 5; c.gpr[6] = 6; c.gpr[7] = 7;
    jojo_thread_trap(&c, addr);
    assert(c.pc == 0x80035A70u && c.gpr[29] == sp - 24u);
    assert(c.gpr[31] == addr + (jump ? 36u : 28u));
    assert(rd(sp - 8u) == 0x76543210u && rd(sp - 4u) == 0x80012344u);
    assert(rd(0x80000A00u) == (0xface0000u | (jump ? 3u : 0u)));
    if (jump) assert(rd(0x80000A0Cu) == 0x80045678u);
    c.pc = c.gpr[31]; jojo_thread_trap(&c, addr);
    assert(c.pc == 0x80035A50u && c.gpr[4] == 0xff000002u);
    c.pc = c.gpr[31]; jojo_thread_trap(&c, addr);
    assert(c.pc == 0x80035A80u && c.gpr[4] == 0xff000002u);
    c.pc = c.gpr[31]; jojo_thread_trap(&c, addr);
    assert(c.pc == 0x80035A60u && c.gpr[4] == 0xff000000u);
    assert(c.gpr[31] == addr + (jump ? 72u : 64u));
    assert(c.gpr[5] == 5 && c.gpr[6] == 6 && c.gpr[7] == 7);
    /* Exceptional resumed path still has the original epilogue. */
    c.pc = c.gpr[31]; c.gpr[2] = 1; jojo_thread_trap(&c, addr);
    assert(c.pc == 0x80012344u && c.gpr[29] == sp);
    assert(c.gpr[31] == 0x80012344u && c.gpr[16] == 0x76543210u && c.gpr[2] == 1);
}

uint32_t man_8001E29C(const GuestMem *, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t man_8001E2C4(const GuestMem *, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t man_80010998(const GuestMem *, uint32_t);
static uint32_t guest_sp, expected_id;
static uint32_t sp_get(void *c) { (void)c; return guest_sp; }
static void sp_set(void *c, uint32_t sp) { (void)c; guest_sp = sp; }
static uint32_t call(void *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    (void)c;
    assert(guest_sp == 0x80000E00u - 24u);
    assert(fn == 0x8001D984u && a0 == 0x800DF000u && a1 == expected_id);
    assert(a2 == 0x1234u && a3 == 0x5678u);
    return 0x89abcdefu;
}
static unsigned critical_calls;
static uint32_t critical_call(void *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    (void)c; (void)a1; (void)a2; (void)a3; ++critical_calls;
    if (fn == 0x80035A70u) { assert(a0 == 0x100u); return 1u; }
    if (fn == 0x80035A50u) { assert(a0 == 0xCAFEBABEu); return 0x44u; }
    if (fn == 0x80035A80u) { assert(a0 == 0xCAFEBABEu); return 0x55u; }
    assert(0); return 0;
}
static void thread_exit_result(void) {
    GuestMem m = {.rd16=r16, .rd32=r32, .wr16=w16, .call4=critical_call};
    memset(ram, 0, sizeof ram); critical_calls = 0;
    /* ExitCriticalSection is syscall 2 and leaves CloseTh's result in $v0. */
    wh(0x801FC500u, 2u); wr(0x801FC504u, 0xCAFEBABEu);
    assert(man_80010998(&m, 2u) == 0x44u);
    assert(critical_calls == 3u && r16(0, 0x801FC500u) == 0u);
    /* Empty slot returns its loaded halfword without entering the critical section. */
    critical_calls = 0;
    assert(man_80010998(&m, 2u) == 0u && critical_calls == 0u);
}
uint32_t man_800BB30C(const GuestMem *, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t man_8002468C(const GuestMem *, uint32_t, uint32_t, uint32_t, uint32_t);
static unsigned mode, calls;
static uint32_t table_call(void *c, uint32_t fn, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    (void)c; ++calls;
    assert(a0 == 0x80000800u && a3 == 0x3456u);
    if (mode == 0) {
        assert(fn == 0x800BB490u && a1 == 7 && a2 == a0);
        assert(guest_sp == 0x80000E00u - 24u);
    } else {
        assert(fn == 0x8002462Cu && a1 == 0x1234u && a2 == 0x80000900u);
        assert(guest_sp == 0x80000E00u - 32u);
    }
    return 0x4455u;
}
static void table_and_byte(void) {
    GuestMem m = {.rd8=r8, .rd16=r16, .rd32=r32, .wr16=w16, .wr32=w32,
                  .sp_get=sp_get, .sp_set=sp_set, .call4=table_call};
    memset(ram, 0, sizeof ram); guest_sp = 0x80000E00u; mode = calls = 0;
    wb(0x80066CC4u, 1);
    assert(man_800BB30C(&m, 0x80000800u, 0, 0, 0x3456u) == 1);
    wb(0x80066CC4u, 0x80);
    assert(man_800BB30C(&m, 0x80000800u, 0, 0, 0x3456u) == 0xffffff80u);
    wb(0x80066CC4u, 0); wr(0x8000092Cu, 0x80000600u);
    wr(0x80000618u, 0x80000400u); wb(0x80000938u, 2); wb(0x80000462u, 7);
    assert(man_800BB30C(&m, 0x80000800u, 0, 0, 0x3456u) == 0x4455u);
    assert(guest_sp == 0x80000E00u && calls == 1);
    memset(ram, 0, sizeof ram); mode = 1;
    wr(0x80000970u, 0x80000900u); wr(0x80000908u, 0x80000600u);
    wb(0x8000094Du, 0x80); wh(0x80054918u, 0x1234u);
    assert(man_8002468C(&m, 0x80000800u, 0, 0, 0x3456u) == 0x4455u);
    assert(guest_sp == 0x80000E00u && calls == 2);
}
int main(void) {
    GuestMem m = {.sp_get=sp_get, .sp_set=sp_set, .call4=call};
    trap(0x80010948u); trap(0x800109F0u);
    thread_exit_result();
    guest_sp = 0x80000E00u; expected_id = 765;
    assert(man_8001E29C(&m, 9, 10, 0x1234, 0x5678) == 0x89abcdefu);
    assert(guest_sp == 0x80000E00u);
    expected_id = 823;
    assert(man_8001E2C4(&m, 9, 10, 0x1234, 0x5678) == 0x89abcdefu);
    assert(guest_sp == 0x80000E00u);
    allocator_scan();
    camera();
    table_and_byte();
}
'''

def coverage_check(td):
    spec = importlib.util.spec_from_file_location('phase2_coverage', ROOT / 'tools-phase2/coverage.py')
    cov = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(cov)
    assert cov.function_address(dict(name='80029F70.c:h830', filenames=['/game/manual/80029F70.c'])) == '80029F70'
    assert cov.function_address(dict(name='anim_h_80026BA0', filenames=['/game/anim_handlers.c'])) == '80026BA0'
    f = dict(name='fn_80012344', filenames=['/game.c'], regions=[[1, 1, 2, 1, 2, 0, 0, 0]],
             branches=[[1, 2, 1, 8, 2, 0, 0, 0, 0]])
    live = dict(f, branches=[[1, 2, 1, 8, 2, 3, 0, 0, 0]])
    binary = td / 'binary'; binary.write_bytes(b'test binary')
    rep, play = td / 'rep', td / 'play'
    rep.mkdir(); play.mkdir()
    (rep / 'cov-1.profraw').touch(); (play / 'live-1.profraw').touch()
    meta = dict(sha256=hashlib.sha256(binary.read_bytes()).hexdigest(), complete=True)
    for run in (rep, play): (run / 'coverage_binary.json').write_text(json.dumps(meta))
    summary = dict(done='done', control='native', functions={'80012344': dict(compared=2, mismatches=0)})
    (rep / 'replay_summary.json').write_text(json.dumps(summary))
    cov.export = lambda binary, raws, prof: [live if 'live-' in raws[0] else f]
    args = argparse.Namespace(run=str(rep), replay_runs=[], live=[str(play)], binary=str(binary))
    cov.fightpaths(args)
    assert 'gap' in (rep / 'fightpaths.tsv').read_text()
    gaps = (rep / 'fightpath_gaps.tsv').read_text()
    assert 'false' in gaps and '/game.c' in gaps and '80012344' in gaps
    cov.export = lambda *args: [live]
    summary['functions']['80012344']['mismatches'] = 1
    (rep / 'replay_summary.json').write_text(json.dumps(summary))
    cov.fightpaths(args)
    assert 'mismatch_or_uncompared_states' in (rep / 'fightpaths.tsv').read_text()
    meta['complete'] = False
    (play / 'coverage_binary.json').write_text(json.dumps(meta))
    try: cov.fightpaths(args)
    except SystemExit as e: assert 'incomplete' in str(e)
    else: raise AssertionError('accepted incomplete live route')
    meta.update(complete=True, sha256='wrong')
    (play / 'coverage_binary.json').write_text(json.dumps(meta))
    try: cov.fightpaths(args)
    except SystemExit as e: assert 'mismatch' in str(e)
    else: raise AssertionError('accepted another binary')

def thread_gate_check():
    glue = (ROOT / 'hybrid/jojo_game_text.c').read_text()
    for addr in ('80010948', '800109F0'):
        import re
        match = re.search(r'void func_' + addr + r'\(CPUState \*cpu\) \{([\s\S]*?)\n\}', glue)
        assert match, 'missing generated wrapper for ' + addr
        assert match.group(1).count('jojo_game_on("threads")') == 2, 'thread mode must gate entry and resume for ' + addr

def main():
    with tempfile.TemporaryDirectory() as tmp:
        td = Path(tmp); source = td / 'check.c'; source.write_text(C)
        subprocess.run(['clang', '-std=gnu99', '-Werror=return-type', '-I' + str(ROOT / 'game'),
                        '-I' + str(ROOT / 'hybrid'), str(source),
                        str(ROOT / 'game/manual/8001E29C.c'), str(ROOT / 'game/manual/8001E2C4.c'),
                        str(ROOT / 'game/manual/80010998.c'),
                        str(ROOT / 'game/manual/80029F70.c'),
                        str(ROOT / 'game/manual/800BB30C.c'), str(ROOT / 'game/manual/8002468C.c'),
                        str(ROOT / 'game/manual/80020E7C.c'),
                        '-o', str(td / 'check')], check=True)
        subprocess.run([str(td / 'check')], check=True)
        coverage_check(td)
    thread_gate_check()
    print('PASS: thread continuations and mode gates, thread close result, wait frames, camera midpoint, table and signed byte, exact gaps, and coverage evidence guards')

if __name__ == '__main__': main()
