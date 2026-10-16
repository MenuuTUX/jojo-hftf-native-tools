"""Native XA music against the reference: CD_IN (tap 1, decoded XA before the SPU CD gain) and SPU_OUT (tap 0, final mix).

    python3 -I xa_compare.py run --frames 5000 --port 4420     # REFERENCE, then ENHANCED with JOJO_PAD=1 JOJO_CD=1 JOJO_AUDIO=1
    python3 -I xa_compare.py analyze <run_dir>

Enhanced side env: JOJO_AUDIO_DUMP (final mix per tick), JOJO_AUDIO_CDDUMP (every frame pushed on the native CD bus, after
decode, resample and CD matrix), JOJO_AUDIO_LOG (key-ons). The reference has no JOJO variable. Frame counts: the reference tap
ring keeps about 95 s, so the window is kept under 5700 frames (95 s).
"""
import argparse, json, math, os, re, sys
from array import array
HERE = os.path.dirname(os.path.abspath(__file__)); TR = os.path.dirname(HERE); sys.path.insert(0, TR); sys.path.insert(0, HERE)
import runlib, routes
from compare_mix import read_wav, stats, fit_gain, load_events, BIN, SPF

def do_run(frames, port, rd):
    events = load_events()
    out = {}
    g = runlib.Game(rd, 'ref', env={}, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=470)
        g.call('spu_events_reset')
        g.call('turbo', enabled=1)
        g.wait_frame(frames)
        out['ref_stats'] = g.call('audio_stats')
        for tap, name in ((0, 'spu_out'), (1, 'cd_in')):
            out['ref_wav_' + name] = g.call('audio_wav', tap=tap, path=os.path.join(rd, 'ref', name + '.wav'), start=0, count=0)
        out['ref_spu_events'] = g.call('spu_events', count=4096)
    finally:
        g.stop()
    env = {'JOJO_PAD': '1', 'JOJO_CD': '1', 'JOJO_AUDIO': '1',
           'JOJO_AUDIO_DUMP': os.path.join(rd, 'enh', 'native_pcm.raw'),
           'JOJO_AUDIO_CDDUMP': os.path.join(rd, 'enh', 'native_cd.raw'),
           'JOJO_AUDIO_LOG': '1'}
    e = runlib.Game(rd, 'enh', env=env, port=port + 1, binary=BIN)
    e.start()
    try:
        routes.install(e, events, first_frame=470)
        e.call('turbo', enabled=1)
        e.wait_frame(frames)
        out['enh_frame_at_stop'] = e.frame()
        out['enh_counts'] = e.call('jojo', op='counts').get('result')
        out['enh_pieces'] = e.call('jojo', op='pieces').get('result')
    finally:
        e.stop()
    out['processes_left'] = runlib.none_left()
    json.dump(out, open(os.path.join(rd, 'run_meta.json'), 'w'), indent=1)
    print('run dir', rd, 'enh frame at stop', out['enh_frame_at_stop'])
    return rd

def raw(path):
    a = array('h'); a.frombytes(open(path, 'rb').read())
    if sys.byteorder == 'big': a.byteswap()
    return a

def find_exact(hay, needle, start=0):
    """index (in stereo frames) of the first exact match of needle (array of int16, stereo) in hay, or -1."""
    n = len(needle)
    if n == 0 or len(hay) < n: return -1
    first = needle[0:2]
    h = len(hay) // 2
    for f in range(start, h - n // 2):
        if hay[2 * f] == first[0] and hay[2 * f + 1] == first[1]:
            if hay[2 * f:2 * f + n] == needle: return f
    return -1

def analyze(rd):
    meta = json.load(open(os.path.join(rd, 'run_meta.json')))
    log = open(os.path.join(rd, 'enh', 'run.log'), errors='replace').read().splitlines()
    res = dict(run_dir=rd, enh_frame_at_stop=meta['enh_frame_at_stop'])
    c = meta.get('enh_counts') or {}
    res['enh_devices'] = c.get('devices')
    res['enh_spu_device_hits'] = (c.get('devices') or {}).get('spu')
    res['enh_cd_device_hits'] = (c.get('devices') or {}).get('cd')
    res['enh_pieces'] = meta.get('enh_pieces')
    res['processes_left_mine'] = [p for p in meta['processes_left'] if 'build-audio' in p and 'headless' in p]
    res['log_aborts'] = [l for l in log if 'unsupported' in l or 'Abort' in l or 'jojo-cd:' in l and 'fatal' in l][:5]
    cd_ref, _ = read_wav(os.path.join(rd, 'ref', 'cd_in.wav'))
    sp_ref, _ = read_wav(os.path.join(rd, 'ref', 'spu_out.wav'))
    total_cd = meta['ref_stats']['taps'][1]['frames']
    res['ref_cd_in_frames'] = len(cd_ref) // 2
    res['ref_cd_in_nonzero_frames'] = sum(1 for i in range(0, len(cd_ref), 2) if cd_ref[i] or cd_ref[i + 1])
    nat_cd = raw(os.path.join(rd, 'enh', 'native_cd.raw'))
    res['native_cd_frames'] = len(nat_cd) // 2
    # Locate the first native CD frame in the reference CD_IN: exact match of the first 64 frames.
    head = nat_cd[0:128]
    pos = find_exact(cd_ref, head) if len(head) == 128 else -1
    res['cd_start_in_ref'] = pos
    if pos >= 0:
        n = min(len(nat_cd) // 2, len(cd_ref) // 2 - pos)
        ref_seg = cd_ref[2 * pos:2 * (pos + n)]
        nat_seg = nat_cd[:2 * n]
        st = stats(nat_seg, ref_seg)
        res['cd_window_frames'] = n
        res['cd_rms_native'] = st['rms_a']; res['cd_rms_ref'] = st['rms_b']
        res['cd_rms_err'] = st['rms_err']; res['cd_corr'] = st['corr']
        neq = sum(1 for i in range(0, 2 * n) if nat_seg[i] != ref_seg[i])
        res['cd_sample_mismatches'] = neq
        res['cd_first_mismatch_frame'] = next((i // 2 for i in range(0, 2 * n) if nat_seg[i] != ref_seg[i]), None)
    # Final mix: native SPU output (voices + CD + main) against the reference SPU_OUT, tick-aligned (sample 735 * tick).
    nat_mix = raw(os.path.join(rd, 'enh', 'native_pcm.raw'))
    ntick = len(nat_mix) // (2 * SPF)
    res['native_ticks'] = ntick
    n = min(ntick * SPF, len(sp_ref) // 2)
    st = stats(nat_mix[:2 * n], sp_ref[:2 * n])
    gain = fit_gain(nat_mix[:2 * n], sp_ref[:2 * n])
    res['mix_window_frames'] = n
    res['mix_rms_native'] = st['rms_a']; res['mix_rms_ref'] = st['rms_b']
    res['mix_rms_err_raw'] = st['rms_err']; res['mix_corr_raw'] = st['corr']
    res['mix_gain_fit'] = gain
    return res

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('mode', choices=['run', 'analyze'])
    ap.add_argument('run_dir', nargs='?')
    ap.add_argument('--frames', type=int, default=5000)
    ap.add_argument('--port', type=int, default=4420)
    a = ap.parse_args()
    if a.mode == 'run':
        rd = runlib.new_run_dir('phase1-xamusic')
        os.makedirs(os.path.join(rd, 'ref'), exist_ok=True); os.makedirs(os.path.join(rd, 'enh'), exist_ok=True)
        do_run(a.frames, a.port, rd)
        print(json.dumps(analyze(rd), indent=1)[:5000])
    else:
        print(json.dumps(analyze(a.run_dir), indent=1))

if __name__ == '__main__':
    main()
