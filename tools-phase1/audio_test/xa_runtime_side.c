/* Runtime side of the XA test (test_xa_vs_runtime.c).
 *
 * rt_xa_segment.inc is NOT a copy kept in this repository: run_xa_test.sh cuts it out of
 * psxrecomp/runtime/src/cdrom.c at test time (the lines from clamp16_cd up to the zero-run
 * scanner comment: xa_reset_decode, cd_apply_decode_volume, the two 4-bit decoders and
 * xa_resample_to_44100), so the decoder that is compared is the runtime's own text.
 *
 * rt_sector() repeats the decode part of maybe_deliver_xa_audio (cdrom.c): stream reset on a
 * change of file, channel or coding, decode, resample, CD decode volume. The mode-register and
 * filter gating of that function is not part of the decoder and is not repeated here.
 */
#include <stdint.h>
#include <stddef.h>

#define XA_SOUND_GROUPS     18
#define XA_NATIVE_FRAMES    (XA_SOUND_GROUPS * 8 * 28)
#define XA_MAX_44100_FRAMES 9408

/* Declarations that cdrom.c keeps outside the cut (lines 291 and 293-296). */
static int32_t xa_hist_l[2];
static int32_t xa_hist_r[2];
static uint8_t xa_stream_file;
static uint8_t xa_stream_channel;
static uint8_t xa_stream_coding;
static int     xa_stream_active;

#include "rt_xa_segment.inc"

/* Returns 0 when the runtime refuses the coding byte (no state change), 1 otherwise. */
int rt_sector(uint8_t file, uint8_t channel, uint8_t coding, const uint8_t *payload,
              int16_t *out, int *nout) {
    int stereo = (coding & 0x01u) != 0;
    int rate_code = (coding >> 2) & 0x03;
    int depth_code = (coding >> 4) & 0x03;
    int sample_rate = (rate_code == 0) ? 37800 : ((rate_code == 1) ? 18900 : 0);
    int16_t native[XA_NATIVE_FRAMES * 2];
    int native_frames, out_frames;

    if (depth_code != 0 || sample_rate == 0) return 0;

    if (!xa_stream_active ||
        xa_stream_file != file ||
        xa_stream_channel != channel ||
        xa_stream_coding != coding) {
        xa_reset_decode();
        xa_stream_file = file;
        xa_stream_channel = channel;
        xa_stream_coding = coding;
        xa_stream_active = 1;
    }

    native_frames = stereo
        ? xa_decode_sector_4bit_stereo(payload, native)
        : xa_decode_sector_4bit_mono(payload, native);
    out_frames = xa_resample_to_44100(native, native_frames, sample_rate, out, XA_MAX_44100_FRAMES);
    cd_apply_decode_volume(out, out_frames);
    *nout = out_frames;
    return 1;
}

void rt_reset(void) {
    xa_reset_decode();
    xa_stream_active = 0;
}

void rt_set_volume(const uint8_t m[2][2]) {
    cd_decode_vol[0][0] = m[0][0];
    cd_decode_vol[0][1] = m[0][1];
    cd_decode_vol[1][0] = m[1][0];
    cd_decode_vol[1][1] = m[1][1];
}
