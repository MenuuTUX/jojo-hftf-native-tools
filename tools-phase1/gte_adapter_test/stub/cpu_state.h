/* Test-only stand-in for psxrecomp/runtime/include/cpu_state.h. Field names, order and types match the runtime
 * struct for everything hybrid/jojo_gte.c touches (gpr, pc, gte_data, gte_ctrl, read/write word/half); the rest is
 * kept in order so the offsets of the fields above are the same. */
#ifndef GTE_TEST_STUB_CPU_STATE_H
#define GTE_TEST_STUB_CPU_STATE_H
#include <stdint.h>

typedef struct CPUState {
    uint32_t gpr[32];
    uint32_t pc;
    uint32_t hi, lo;
    uint32_t cop0[32];
    uint32_t gte_data[32];
    uint32_t gte_ctrl[32];
    uint32_t (*read_word)(uint32_t addr);
    void     (*write_word)(uint32_t addr, uint32_t value);
    uint16_t (*read_half)(uint32_t addr);
    void     (*write_half)(uint32_t addr, uint16_t value);
    uint8_t  (*read_byte)(uint32_t addr);
    void     (*write_byte)(uint32_t addr, uint8_t value);
} CPUState;

#endif
