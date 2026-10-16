"""Compile the actual registry and overlay dispatcher, then exercise shared addresses and more than 16 groups.
Run: python3 -I test_overlay_registry.py
"""
from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parent.parent
C = r'''
#include <assert.h>
#include <stdint.h>
#include "jojo_fuzz.c"
#include "jojo_ovl.c"
#include "jojo_game_glue.h"
static uint8_t test_ram[2 * 1024 * 1024];
uint8_t *memory_get_ram_ptr(void) { return test_ram; }
uint8_t *memory_get_scratchpad_ptr(void) { return test_ram; }
static int second_module;
static int first_matches(void) { return !second_module; }
static int second_matches(void) { return second_module; }
static int selected;
static int first_filter(CPUState *cpu, uint32_t addr) { (void)cpu; (void)addr; selected = 1; return 1; }
static int second_filter(CPUState *cpu, uint32_t addr) { (void)cpu; (void)addr; selected = 2; return 1; }
int psx_game_register_netplay_function_filter(uint32_t a, PSXModFunctionFilterCallback f) { (void)a; (void)f; return 1; }
int main(void) {
    setenv("JOJO_GAME", "pl03x, acmain", 1);
    assert(jojo_game_on("pl03x") && jojo_game_on("acmain") && !jojo_game_on("pl03"));
    unsetenv("JOJO_GAME");
    JojoFuzzFn fns[80] = {0};
    for (unsigned i = 0; i < 80; ++i) { fns[i].addr = 0x80010000u + 4 * i; jojo_fuzz_register("test", &fns[i], 1); }
    assert(jojo_fuzz_find(fns[79].addr) == &fns[79]);
    JojoFuzzFn variants[2] = {{.addr=0x80020000, .matches=first_matches}, {.addr=0x80020000, .matches=second_matches}};
    jojo_fuzz_register("variants", variants, 2);
    assert(jojo_fuzz_find(0x80020000) == &variants[0]);
    second_module = 1;
    assert(jojo_fuzz_find(0x80020000) == &variants[1]);
    uint32_t crc = crc32_bytes(test_ram + 0x20000, 4);
    jojo_ovl_register_variant(0x80020000, 4, crc, first_filter, 1, first_matches);
    jojo_ovl_register_variant(0x80020000, 4, crc, second_filter, 1, second_matches);
    CPUState cpu = {0};
    assert(ovl_dispatch(&cpu, 0x80020000) == 1 && selected == 2);
    second_module = 0;
    assert(ovl_dispatch(&cpu, 0x80020000) == 1 && selected == 1);
    g_skip_addr = 0x80020000;
    assert(ovl_dispatch(&cpu, 0x80020000) == 0 && g_skip_addr == 0);
    uint64_t entries = g_o[slot(0x80020000)].entries;
    setenv("JOJO_OVL_PASS", "1", 1);
    second_module = 1;
    assert(ovl_dispatch(&cpu, 0x80020000) == 0);
    assert(g_o[slot(0x80020000)].entries == entries + 1);
    unsetenv("JOJO_OVL_PASS");
    test_ram[0x20000] = 1;
    assert(ovl_dispatch(&cpu, 0x80020000) == 0);
    assert(!jojo_ovl_matches(0x801fffff, 2, 0));
    puts("registry and overlay identity checks passed");
}
'''

if __name__ == "__main__":
    with tempfile.TemporaryDirectory() as td:
        source = Path(td) / "check.c"
        binary = Path(td) / "check"
        source.write_text(C)
        subprocess.run(["clang", "-ffunction-sections", "-fdata-sections", "-I", str(ROOT / "hybrid"), "-I", str(ROOT / "game"),
                        "-I", str(ROOT / "JoJoPS1/psxrecomp/runtime/include"), str(source),
                        "-Wl,-dead_strip", "-o", str(binary)], check=True)
        subprocess.run([str(binary)], check=True)
