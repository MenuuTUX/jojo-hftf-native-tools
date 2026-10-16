#include "../../JoJoPS1/psxrecomp/runtime/include/gte.h"
#include "../../platform/plat_gte.h"

#include <cstdint>
#include <cstdio>
#include <cstring>

namespace RuntimeGte = PSXRecomp::GTE;

namespace {

constexpr uint64_t kSeed = UINT64_C(0x4A4F4A4F47544531);
constexpr uint64_t kRandomCommands = UINT64_C(1000000);
constexpr uint8_t kOps[] = {
    0x01, 0x06, 0x0C, 0x10, 0x11, 0x12, 0x13, 0x14, 0x16, 0x1B, 0x1C,
    0x1E, 0x20, 0x28, 0x29, 0x2A, 0x2D, 0x2E, 0x30, 0x3D, 0x3E, 0x3F
};
constexpr uint32_t kBoundaryWords[] = {
    0x00000000u, 0x00000001u, 0x00007FFFu, 0x00008000u, 0x0000FFFFu,
    0x00010000u, 0x7FFFFFFFu, 0x80000000u, 0xFFFFFFFFu, 0x12345678u,
    0xFEDCBA98u, 0x7FFF8000u, 0x80007FFFu
};

struct Pair {
    plat_gte_state native{};
    RuntimeGte::GTEState oracle{};
};

struct Metrics {
    uint64_t random_commands = 0;
    uint64_t boundary_commands = 0;
    uint64_t register_writes = 0;
    uint64_t unknown_commands = 0;
    uint64_t register_words_compared = 0;
    uint32_t mismatch_count = 0;
    char failed_phase[32] = "";
    uint64_t failed_case = 0;
    uint32_t failed_command = 0;
    char failed_bank = 0;
    unsigned failed_register = 0;
    uint32_t expected = 0;
    uint32_t actual = 0;
};

uint64_t next_random(uint64_t &state) {
    uint64_t z = (state += UINT64_C(0x9E3779B97F4A7C15));
    z = (z ^ (z >> 30)) * UINT64_C(0xBF58476D1CE4E5B9);
    z = (z ^ (z >> 27)) * UINT64_C(0x94D049BB133111EB);
    return z ^ (z >> 31);
}

uint32_t next_word(uint64_t &state) {
    return static_cast<uint32_t>(next_random(state) >> 16);
}

bool compare_state(Pair &p, Metrics &m, const char *phase, uint64_t case_no,
                   uint32_t command) {
    for (unsigned reg = 0; reg < 32; ++reg) {
        const uint32_t actual = plat_gte_read_data(&p.native, reg);
        const uint32_t expected = RuntimeGte::gte_mfc2(&p.oracle, static_cast<uint8_t>(reg));
        ++m.register_words_compared;
        if (actual != expected) {
            m.mismatch_count++;
            std::snprintf(m.failed_phase, sizeof m.failed_phase, "%s", phase);
            m.failed_case = case_no;
            m.failed_command = command;
            m.failed_bank = 'D';
            m.failed_register = reg;
            m.expected = expected;
            m.actual = actual;
            return false;
        }
    }
    for (unsigned reg = 0; reg < 32; ++reg) {
        const uint32_t actual = plat_gte_read_ctrl(&p.native, reg);
        const uint32_t expected = RuntimeGte::gte_cfc2(&p.oracle, static_cast<uint8_t>(reg));
        ++m.register_words_compared;
        if (actual != expected) {
            m.mismatch_count++;
            std::snprintf(m.failed_phase, sizeof m.failed_phase, "%s", phase);
            m.failed_case = case_no;
            m.failed_command = command;
            m.failed_bank = 'C';
            m.failed_register = reg;
            m.expected = expected;
            m.actual = actual;
            return false;
        }
    }
    return true;
}

void reset_pair(Pair &p) {
    plat_gte_init(&p.native);
    p.oracle = RuntimeGte::GTEState{};
    // The runtime's value-object constructor leaves LZCR at zero, while the
    // guest-visible CPU register accessor derives it from the zero LZCS word.
    // Seed that derived readback so gte_mfc2 models the same initial register
    // file as the platform-facing accessor.
    p.oracle.LZCR = 32;
}

void randomize_pair(Pair &p, uint64_t &rng) {
    reset_pair(p);
    for (unsigned reg = 0; reg < 32; ++reg) {
        const uint32_t word = next_word(rng);
        plat_gte_write_data(&p.native, reg, word);
        RuntimeGte::gte_mtc2(&p.oracle, static_cast<uint8_t>(reg), word);
    }
    for (unsigned reg = 0; reg < 32; ++reg) {
        const uint32_t word = next_word(rng);
        plat_gte_write_ctrl(&p.native, reg, word);
        RuntimeGte::gte_ctc2(&p.oracle, static_cast<uint8_t>(reg), word);
    }
}

void boundary_pair(Pair &p, unsigned pattern) {
    reset_pair(p);
    for (unsigned reg = 0; reg < 32; ++reg) {
        uint32_t word;
        if (pattern == 0) word = 0;
        else if (pattern == 1) word = UINT32_MAX;
        else word = kBoundaryWords[(reg * 5u + pattern * 3u) % (sizeof kBoundaryWords / sizeof kBoundaryWords[0])];
        plat_gte_write_data(&p.native, reg, word);
        RuntimeGte::gte_mtc2(&p.oracle, static_cast<uint8_t>(reg), word);
    }
    for (unsigned reg = 0; reg < 32; ++reg) {
        uint32_t word;
        if (pattern == 0) word = 0;
        else if (pattern == 1) word = UINT32_MAX;
        else word = kBoundaryWords[(reg * 7u + pattern * 5u + 2u) % (sizeof kBoundaryWords / sizeof kBoundaryWords[0])];
        plat_gte_write_ctrl(&p.native, reg, word);
        RuntimeGte::gte_ctc2(&p.oracle, static_cast<uint8_t>(reg), word);
    }
}

bool run_oracle(Pair &p, uint32_t command) {
    switch (command & 0x3Fu) {
    case 0x01: RuntimeGte::gte_rtps(&p.oracle, command); break;
    case 0x06: RuntimeGte::gte_nclip(&p.oracle, command); break;
    case 0x0C: RuntimeGte::gte_op(&p.oracle, command); break;
    case 0x10: RuntimeGte::gte_dpcs(&p.oracle, command); break;
    case 0x11: RuntimeGte::gte_intpl(&p.oracle, command); break;
    case 0x12: RuntimeGte::gte_mvmva(&p.oracle, command); break;
    case 0x13: RuntimeGte::gte_ncds(&p.oracle, command); break;
    case 0x14: RuntimeGte::gte_cdp(&p.oracle, command); break;
    case 0x16: RuntimeGte::gte_ncdt(&p.oracle, command); break;
    case 0x1B: RuntimeGte::gte_nccs(&p.oracle, command); break;
    case 0x1C: RuntimeGte::gte_cc(&p.oracle, command); break;
    case 0x1E: RuntimeGte::gte_ncs(&p.oracle, command); break;
    case 0x20: RuntimeGte::gte_nct(&p.oracle, command); break;
    case 0x28: RuntimeGte::gte_sqr(&p.oracle, command); break;
    case 0x29: RuntimeGte::gte_dpcl(&p.oracle, command); break;
    case 0x2A: RuntimeGte::gte_dpct(&p.oracle, command); break;
    case 0x2D: RuntimeGte::gte_avsz3(&p.oracle, command); break;
    case 0x2E: RuntimeGte::gte_avsz4(&p.oracle, command); break;
    case 0x30: RuntimeGte::gte_rtpt(&p.oracle, command); break;
    case 0x3D: RuntimeGte::gte_gpf(&p.oracle, command); break;
    case 0x3E: RuntimeGte::gte_gpl(&p.oracle, command); break;
    case 0x3F: RuntimeGte::gte_ncct(&p.oracle, command); break;
    default: return false;
    }
    return true;
}

uint32_t make_command(uint8_t op, unsigned sf, unsigned lm,
                      unsigned mx = 0, unsigned vv = 0, unsigned tv = 0) {
    return op | (lm << 10) | (tv << 13) | (vv << 15) | (mx << 17) | (sf << 19);
}

bool run_register_cases(Pair &p, Metrics &m) {
    constexpr unsigned value_count = sizeof kBoundaryWords / sizeof kBoundaryWords[0];
    for (unsigned reg = 0; reg < 32; ++reg) {
        for (unsigned v = 0; v < value_count; ++v) {
            reset_pair(p);
            const uint32_t value = kBoundaryWords[v];
            plat_gte_write_data(&p.native, reg, value);
            RuntimeGte::gte_mtc2(&p.oracle, static_cast<uint8_t>(reg), value);
            ++m.register_writes;
            if (!compare_state(p, m, "register-data", m.register_writes, 0)) return false;

            reset_pair(p);
            plat_gte_write_ctrl(&p.native, reg, value);
            RuntimeGte::gte_ctc2(&p.oracle, static_cast<uint8_t>(reg), value);
            ++m.register_writes;
            if (!compare_state(p, m, "register-control", m.register_writes, 0)) return false;
        }
    }
    reset_pair(p);
    plat_gte_write_data(&p.native, 32, 0xDEADBEEFu);
    RuntimeGte::gte_mtc2(&p.oracle, 32, 0xDEADBEEFu);
    plat_gte_write_ctrl(&p.native, 255, 0xDEADBEEFu);
    RuntimeGte::gte_ctc2(&p.oracle, 255, 0xDEADBEEFu);
    return compare_state(p, m, "register-range", 0, 0);
}

bool run_boundary_cases(Pair &p, Metrics &m) {
    constexpr unsigned patterns = 8;
    for (unsigned pattern = 0; pattern < patterns; ++pattern) {
        for (uint8_t op : kOps) {
            for (unsigned sf = 0; sf < 2; ++sf) {
                for (unsigned lm = 0; lm < 2; ++lm) {
                    if (op == 0x12) {
                        for (unsigned mx = 0; mx < 4; ++mx) {
                            for (unsigned vv = 0; vv < 4; ++vv) {
                                for (unsigned tv = 0; tv < 4; ++tv) {
                                    const uint32_t cmd = make_command(op, sf, lm, mx, vv, tv);
                                    boundary_pair(p, pattern);
                                    plat_gte_command(&p.native, cmd);
                                    if (!run_oracle(p, cmd)) return false;
                                    ++m.boundary_commands;
                                    if (!compare_state(p, m, "boundary", m.boundary_commands, cmd)) return false;
                                }
                            }
                        }
                    } else {
                        const uint32_t cmd = make_command(op, sf, lm);
                        boundary_pair(p, pattern);
                        plat_gte_command(&p.native, cmd);
                        if (!run_oracle(p, cmd)) return false;
                        ++m.boundary_commands;
                        if (!compare_state(p, m, "boundary", m.boundary_commands, cmd)) return false;
                    }
                }
            }
        }
    }

    boundary_pair(p, 3);
    for (unsigned op = 0; op < 64; ++op) {
        bool supported = false;
        for (uint8_t valid : kOps) supported = supported || op == valid;
        if (supported) continue;
        const uint32_t cmd = 0xA5A50000u | op;
        plat_gte_command(&p.native, cmd);
        ++m.unknown_commands;
        if (!compare_state(p, m, "unknown-opcode", m.unknown_commands, cmd)) return false;
    }
    return true;
}

bool run_random_cases(Pair &p, Metrics &m) {
    uint64_t rng = kSeed;
    for (uint64_t i = 0; i < kRandomCommands; ++i) {
        if ((i & 31u) == 0) randomize_pair(p, rng);
        if ((i & 7u) == 0) {
            const unsigned data_reg = static_cast<unsigned>(next_random(rng) & 31u);
            const uint32_t data_value = next_word(rng);
            plat_gte_write_data(&p.native, data_reg, data_value);
            RuntimeGte::gte_mtc2(&p.oracle, static_cast<uint8_t>(data_reg), data_value);

            const unsigned ctrl_reg = static_cast<unsigned>(next_random(rng) & 31u);
            const uint32_t ctrl_value = next_word(rng);
            plat_gte_write_ctrl(&p.native, ctrl_reg, ctrl_value);
            RuntimeGte::gte_ctc2(&p.oracle, static_cast<uint8_t>(ctrl_reg), ctrl_value);
        }
        const uint8_t op = kOps[next_random(rng) % (sizeof kOps / sizeof kOps[0])];
        const uint32_t command = (next_word(rng) & ~0x3Fu) | op;
        plat_gte_command(&p.native, command);
        if (!run_oracle(p, command)) return false;
        ++m.random_commands;
        if (!compare_state(p, m, "random", m.random_commands, command)) return false;
    }
    return true;
}

void write_json(const char *path, bool passed, const Metrics &m) {
    if (!path) return;
    FILE *f = std::fopen(path, "w");
    if (!f) {
        std::fprintf(stderr, "could not write result JSON: %s\n", path);
        return;
    }
    std::fprintf(f,
        "{\n"
        "  \"suite\": \"phase1-gte-parity\",\n"
        "  \"seed\": \"0x%016llX\",\n"
        "  \"generator\": \"splitmix64-v1\",\n"
        "  \"oracle\": \"PSXRecomp runtime GTE operations; PGXP, widescreen and renderer hooks stubbed off\",\n"
        "  \"random_commands_requested\": %llu,\n"
        "  \"random_commands_checked\": %llu,\n"
        "  \"boundary_commands_checked\": %llu,\n"
        "  \"register_writes_checked\": %llu,\n"
        "  \"unknown_commands_checked\": %llu,\n"
        "  \"register_words_compared\": %llu,\n"
        "  \"mismatches\": %u,\n"
        "  \"status\": \"%s\"",
        static_cast<unsigned long long>(kSeed),
        static_cast<unsigned long long>(kRandomCommands),
        static_cast<unsigned long long>(m.random_commands),
        static_cast<unsigned long long>(m.boundary_commands),
        static_cast<unsigned long long>(m.register_writes),
        static_cast<unsigned long long>(m.unknown_commands),
        static_cast<unsigned long long>(m.register_words_compared),
        m.mismatch_count,
        passed ? "passed" : "failed");
    if (!passed) {
        std::fprintf(f,
            ",\n  \"failure\": {\"phase\": \"%s\", \"case\": %llu, \"command\": \"0x%08X\", \"bank\": \"%c\", \"register\": %u, \"expected\": \"0x%08X\", \"actual\": \"0x%08X\"}",
            m.failed_phase,
            static_cast<unsigned long long>(m.failed_case),
            m.failed_command,
            m.failed_bank,
            m.failed_register,
            m.expected,
            m.actual);
    }
    std::fprintf(f, "\n}\n");
    std::fclose(f);
}

} // namespace

int main(int argc, char **argv) {
    Metrics metrics;
    Pair pair;
    bool passed = run_register_cases(pair, metrics) &&
                  run_boundary_cases(pair, metrics) &&
                  run_random_cases(pair, metrics);
    write_json(argc > 1 ? argv[1] : nullptr, passed, metrics);
    if (!passed) {
        std::fprintf(stderr,
            "FAIL phase=%s case=%llu command=0x%08X bank=%c reg=%u expected=0x%08X actual=0x%08X\n",
            metrics.failed_phase,
            static_cast<unsigned long long>(metrics.failed_case),
            metrics.failed_command,
            metrics.failed_bank,
            metrics.failed_register,
            metrics.expected,
            metrics.actual);
        return 1;
    }
    std::printf("PASS random=%llu boundary=%llu register_writes=%llu unknown=%llu register_words=%llu\n",
        static_cast<unsigned long long>(metrics.random_commands),
        static_cast<unsigned long long>(metrics.boundary_commands),
        static_cast<unsigned long long>(metrics.register_writes),
        static_cast<unsigned long long>(metrics.unknown_commands),
        static_cast<unsigned long long>(metrics.register_words_compared));
    return 0;
}
