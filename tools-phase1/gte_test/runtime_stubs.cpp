/* Disable runtime integrations that are outside the guest-visible GTE core. */
#include <cstdint>

#include "pgxp.h"

extern "C" {
uint64_t s_frame_count = 0;
uint32_t g_debug_last_store_pc = 0;

int psx_netplay_active(void) { return 0; }
uint32_t psx_read_word(uint32_t) { return 0; }
int gpu_ws_precise_nclip_enabled(void) { return 0; }
int psx_overlay_shadow_diff_active(void) { return 0; }
int gpu_ws_present_native_43(void) { return 1; }
void psx_ws_note_gte_project(int) {}
void gpu_pgxp_rederive_enable(void) {}
uint32_t psx_nd_sibling_ot_hint(void) { return 0; }
uint32_t psx_nd_wood_batch_ot(void) { return 0; }

int pgxp_active(void) { return 0; }
void pgxp_checkpoint_begin(void) {}
void pgxp_checkpoint_rollback(void) {}
int pgxp_culling(void) { return 0; }
int pgxp_get_gte_sxy_checked(uint32_t, uint32_t, int, int32_t *, int32_t *) { return 0; }
void pgxp_gte_mvmva(const PGXPMvmva *) {}
int pgxp_gte_nclip_precise(const uint32_t[3], int64_t *) { return 0; }
void pgxp_gte_op_end(uint32_t) {}
void pgxp_gte_push_sxy(int32_t, int32_t, uint16_t, uint32_t) {}
void pgxp_gte_reg_written(int, uint32_t) {}
void pgxp_gte_set_projection(const PGXPProjection *) {}
void pgxp_invalidate_all(void) {}
int pgxp_load_precise_word(uint32_t, uint32_t, int32_t *, int32_t *, uint16_t *) { return 0; }
void pgxp_note_nclip(int, int) {}
int pgxp_position_fallback(void) { return 0; }
int pgxp_ppp_accept(int32_t, int32_t, uint32_t) { return 0; }
int pgxp_preserve_projection(void) { return 0; }
int pgxp_project_precise(int64_t, int64_t, int64_t, int, int32_t, int32_t,
                         uint32_t, uint32_t, int32_t, int32_t, int64_t, int64_t,
                         int32_t *, int32_t *) { return 0; }
int pgxp_projection_tracking(void) { return 0; }
void pgxp_set_enabled(int) {}
void pgxp_store_gte_reg(uint32_t, uint8_t) {}
void pgxp_suppress_begin(void) {}
void pgxp_suppress_end(void) {}
}
