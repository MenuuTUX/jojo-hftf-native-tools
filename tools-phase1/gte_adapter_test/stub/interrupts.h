/* Test-only stand-in for psxrecomp/runtime/include/interrupts.h (only the declaration jojo_guest.h uses). */
#ifndef GTE_TEST_STUB_INTERRUPTS_H
#define GTE_TEST_STUB_INTERRUPTS_H
#include <stdint.h>
struct CPUState;
void psx_check_interrupts_at(struct CPUState *cpu, uint32_t resume_pc);
#endif
