/* Test-only implementations of the jojo_core hooks used by hybrid/jojo_gte.c, plus the LLE fallbacks.
 * The LLE stubs only count the call and return; the piece-off routing check reads the counter. */
#include <stdint.h>
#include "cpu_state.h"
#include "interrupts.h"
#include "jojo_core.h"

int      g_piece_on = 1;
unsigned g_lle_calls;
uint32_t g_lle_last;
uint64_t g_cycles_charged;
uint64_t g_cycle_clock;
unsigned g_note_calls;
unsigned g_trace_calls;

int jojo_piece_on(JojoPiece p) {
    (void)p;
    return g_piece_on;
}

void jojo_note_call(uint32_t addr, uint32_t ra) {
    (void)addr; (void)ra;
    g_note_calls++;
}

void jojo_trace_call(uint32_t addr, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t v0) {
    (void)addr; (void)a0; (void)a1; (void)a2; (void)a3; (void)v0;
    g_trace_calls++;
}

uint64_t jojo_cycles_now(void) { return g_cycle_clock; }

void jojo_cycles_charge(uint32_t cycles) { g_cycles_charged += cycles; }

void jojo_note_cycles(uint32_t addr, uint64_t cycles) { (void)addr; (void)cycles; }

void psx_check_interrupts_at(struct CPUState *cpu, uint32_t resume_pc) {
    (void)cpu; (void)resume_pc;
}

#define LLE_STUB(addr) \
    void jojo_lle_func_##addr(CPUState *cpu) { \
        (void)cpu; g_lle_calls++; g_lle_last = 0x##addr##u; \
    }

LLE_STUB(80039A90) LLE_STUB(80039B60) LLE_STUB(80039C90) LLE_STUB(80039DC0)
LLE_STUB(80039FD0) LLE_STUB(8003A070) LLE_STUB(8003A1B0) LLE_STUB(8003A2F0)
LLE_STUB(8003A380) LLE_STUB(8003A3C0) LLE_STUB(8003A3E0) LLE_STUB(8003A714)
LLE_STUB(8003A7E0) LLE_STUB(8003A810) LLE_STUB(8003A840) LLE_STUB(8003A970)
LLE_STUB(8003AC00) LLE_STUB(8003BFA0)
