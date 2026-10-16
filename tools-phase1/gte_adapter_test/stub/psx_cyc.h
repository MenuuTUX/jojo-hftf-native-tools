/* Test-only stand-in for psxrecomp/runtime/include/psx_cyc.h (only the batch flush jojo_guest.h calls). */
#ifndef GTE_TEST_STUB_PSX_CYC_H
#define GTE_TEST_STUB_PSX_CYC_H
static inline void psx_cyc_bb_defer_flush(void) { }
#endif
