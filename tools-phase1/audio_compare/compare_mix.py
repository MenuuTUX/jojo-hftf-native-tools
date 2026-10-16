"""Mix accuracy: reference SPU output versus the native mixer, over the same game window.

    python3 -I compare_mix.py run  --frames 3600 --port 4420     # runs REFERENCE then ENHANCED (JOJO_AUDIO=1), saves dumps
    python3 -I compare_mix.py analyze <run_dir>                 # alignment, RMS error, correlation, first 20 key-ons

Run: both games are the build-audio binary, the input route is scripts/boot_fight_a.json (routes.install), turbo on, and each
side stops at the same game frame. Reference side: no JOJO_* variable. Enhanced side: JOJO_AUDIO=1, JOJO_AUDIO_DUMP (raw int16
stereo of every rendered tick) and JOJO_AUDIO_LOG=1 (one line per key-on applied at a flush).

Reference data (debug server, see runtime/src/debug_server.c): audio_stats (tap totals), audio_wav tap 0 = SPU_OUT (the final
mix, after main volume and including CD/XA input), tap 1 = CD_IN (XA input), tap 3 = VOICES (voice sum before CD and main
volume), spu_events (KEYON/KEYOFF records with the game frame). Samples are 44100 Hz; one game frame is 735 samples.
"""
import argparse, json, math, os, re, struct, sys, time
from array import array
HERE = os.path.dirname(os.path.abspath(__file__)); TR = os.path.dirname(HERE); sys.path.insert(0, TR)
import runlib, routes

BIN = os.path.abspath(os.path.join(TR, '..', 'JoJoPS1', 'build-audio', 'JoJoPS1'))
SCRIPT = os.path.join(TR, 'scripts', 'boot_fight_a.json')
SPF = 735          # samples per game frame (44100 / 60)


def load_events():
    return [(f, tuple(n), d) for f, n, d in json.load(open(SCRIPT))]


def do_run(frames, port, rd):
    events = load_events()
    out = {}
    # ---- REFERENCE
    g = runlib.Game(rd, 'ref', env={}, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events)
        g.call('spu_events_reset')
        g.call('turbo', enabled=1)
        g.wait_frame(frames)
        out['ref_stats'] = g.call('audio_stats')
        for tap, name in ((0, 'spu_out'), (1, 'cd_in'), (3, 'voices')):
            r = g.call('audio_wav', tap=tap, path=os.path.join(rd, 'ref', name + '.wav'), start=0, count=0)
            out['ref_wav_' + name] = r
        out['ref_spu_events'] = g.call('spu_events', count=4096)
    finally:
        g.stop()
    # ---- ENHANCED
    env = {'JOJO_AUDIO': '1', 'JOJO_AUDIO_DUMP': os.path.join(rd, 'enh', 'native_pcm.raw'), 'JOJO_AUDIO_LOG': '1'}
    e = runlib.Game(rd, 'enh', env=env, port=port + 1, binary=BIN)
    e.start()
    try:
        routes.install(e, events)
        e.call('turbo', enabled=1)
        e.wait_frame(frames)
        out['enh_frame_at_stop'] = e.frame()
    finally:
        e.stop()
    out['processes_left'] = runlib.none_left()
    json.dump(out, open(os.path.join(rd, 'run_meta.json'), 'w'), indent=1)
    print(json.dumps({k: out[k] for k in ('ref_stats', 'enh_frame_at_stop', 'processes_left')}, indent=1)[:2000])
    print('run dir', rd)
    return rd


def read_wav(path):
    with open(path, 'rb') as f:
        data = f.read()
    assert data[:4] == b'RIFF' and data[8:12] == b'WAVE', path
    # find 'data' chunk
    i = 12
    while i + 8 <= len(data):
        cid = data[i:i + 4]; sz = struct.unpack_from('<I', data, i + 4)[0]
        if cid == b'data':
            body = data[i + 8:i + 8 + sz]
            a = array('h'); a.frombytes(body)
            if sys.byteorder == 'big': a.byteswap()
            rate = struct.unpack_from('<I', data, 24)[0]
            return a, rate
        i += 8 + sz + (sz & 1)
    raise ValueError('no data chunk')


def stats(a, b):
    """a, b: array('h') of equal length (interleaved stereo). Returns RMS of each, RMS error, Pearson correlation."""
    n = min(len(a), len(b))
    sa = sb = saa = sbb = sab = err = 0.0
    for i in range(0, n):
        x = float(a[i]); y = float(b[i])
        sa += x; sb += y; saa += x * x; sbb += y * y; sab += x * y
        d = x - y; err += d * d
    m = max(n, 1)
    va = saa / m - (sa / m) ** 2; vb = sbb / m - (sb / m) ** 2
    cov = sab / m - (sa / m) * (sb / m)
    corr = cov / math.sqrt(va * vb) if va > 0 and vb > 0 else float('nan')
    return dict(n=n, rms_a=math.sqrt(saa / m), rms_b=math.sqrt(sbb / m), rms_err=math.sqrt(err / m), corr=corr)


def best_lag(ref, nat, base, span=24, probe=20000):
    """ref index of nat[0] is base + lag. Searches lag in [-span, span] by correlation of the first `probe` stereo frames."""
    best = None
    for lag in range(-span, span + 1):
        s = base + lag
        if s < 0: continue
        n = min(probe, (len(nat) // 2), (len(ref) // 2) - s)
        if n <= 0: continue
        e = 0.0; sa = 0.0
        for i in range(0, 2 * n, 2):
            d = ref[2 * s + i] - nat[i]
            e += d * d
        if best is None or e < best[1]: best = (lag, e)
    return best[0] if best else 0


def fit_gain(nat, ref):
    """least-squares gain g with nat ~= g * ref over the stereo arrays (both array('h'))."""
    sxy = sxx = 0.0
    for i in range(0, min(len(nat), len(ref))):
        x = float(ref[i]); sxy += x * float(nat[i]); sxx += x * x
    return sxy / sxx if sxx > 0 else float('nan')


def analyze(rd):
    meta = json.load(open(os.path.join(rd, 'run_meta.json')))
    log = open(os.path.join(rd, 'enh', 'run.log'), errors='replace').read().splitlines()
    tick0 = None; kons = []
    for ln in log:
        m = re.search(r'jojo-audio dump start tick=(\d+)', ln)
        if m: tick0 = int(m.group(1))
        m = re.search(r'jojo-audio kon tick=(\d+) voice=(\d+) pitch=(\d+) start=(\d+) vol=(\d+),(\d+) adsr=([0-9A-F]+),([0-9A-F]+)', ln)
        if m:
            kons.append(dict(tick=int(m.group(1)), voice=int(m.group(2)), pitch=int(m.group(3)), start=int(m.group(4)),
                             vol=(int(m.group(5)), int(m.group(6)))))
    ref_wav, rate = read_wav(os.path.join(rd, 'ref', 'spu_out.wav'))
    cd_wav, _ = read_wav(os.path.join(rd, 'ref', 'cd_in.wav'))
    vo_wav, _ = read_wav(os.path.join(rd, 'ref', 'voices.wav'))
    nat = array('h'); nat.frombytes(open(os.path.join(rd, 'enh', 'native_pcm.raw'), 'rb').read())
    if sys.byteorder == 'big': nat.byteswap()
    total = meta['ref_stats']['taps'][0]['frames']
    # The WAV holds the tap from its oldest kept sample: sample 0 while the ring has not wrapped (the run is shorter than 95 s).
    ring_first = 0 if total <= len(ref_wav) // 2 else total - len(ref_wav) // 2
    ntick = len(nat) // (2 * SPF)
    res = dict(rate=rate, ref_tap_total=total, ref_frames_equiv=total / SPF, ref_ring_first_sample=ring_first,
               native_ticks=ntick, native_dump_start_tick=tick0)
    res['cd_in_nonzero_frames'] = sum(1 for i in range(0, len(cd_wav), 2) if cd_wav[i] or cd_wav[i + 1])
    res['voices_nonzero_frames'] = sum(1 for i in range(0, len(vo_wav), 2) if vo_wav[i] or vo_wav[i + 1])
    ev = meta['ref_spu_events'].get('events', [])
    ref_kon = sorted([e for e in ev if e['kind'] == 'KEYON'], key=lambda e: e['seq'])
    res['ref_keyon_count'] = len(ref_kon); res['native_keyon_count'] = len(kons)
    # key-on sequence agreement (voice, pitch, left volume), and the frame offset per key-on
    pairs = []
    for i in range(min(len(kons), len(ref_kon))):
        k, r = kons[i], ref_kon[i]
        pairs.append(dict(i=i, native_tick=k['tick'], ref_frame=r['frame'], offset_frames=r['frame'] - k['tick'],
                          voice_match=(k['voice'] == r['v']), pitch_match=(k['pitch'] == (int(r['pitch'], 16) if isinstance(r['pitch'], str) else r['pitch'])),
                          volL_match=(k['vol'][0] == (int(r['vol_l'], 16) if isinstance(r['vol_l'], str) else r['vol_l'])),
                          volR_match=(k['vol'][1] == (int(r['vol_r'], 16) if isinstance(r['vol_r'], str) else r['vol_r']))))
    res['keyon_pairs'] = pairs
    res['keyon_first20'] = dict(ref=[dict(frame=e['frame'], voice=e['v'], pitch=e['pitch'], addr=e['addr'], vol_l=e['vol_l'], vol_r=e['vol_r'])
                                     for e in ref_kon[:20]], native=kons[:20])
    if tick0 is None or not pairs:
        res['error'] = 'no dump start tick or no key-on'; return res
    # Alignment, block by block (60 ticks = 1 s). Native tick t is game frame tick0 + t; the reference sample for game frame f
    # is SPF * f - ring_first. The game clock of the native run drifts from the reference by a few frames (see keyon_pairs), so each
    # block gets its own frame offset (search over +-8 ticks on the per-tick energy) and a sample lag (+-48) on top of it.
    def tick_energy(buf, start_sample, nticks):
        out = []
        for t in range(nticks):
            a = start_sample + 2 * t * SPF
            if a < 0 or a + 2 * SPF > len(buf): out.append(0.0); continue
            acc = 0.0
            for q in range(a, a + 2 * SPF, 2):
                x = float(buf[q]) + float(buf[q + 1]); acc += x * x
            out.append(math.sqrt(acc / SPF))
        return out
    def ncorr(a, b):
        n = len(a); ma = sum(a) / n; mb = sum(b) / n
        sab = sum((x - ma) * (y - mb) for x, y in zip(a, b))
        saa = sum((x - ma) ** 2 for x in a); sbb = sum((y - mb) ** 2 for y in b)
        return sab / math.sqrt(saa * sbb) if saa > 0 and sbb > 0 else -2.0
    BLK = 60
    blocks = []
    # Per block: the reference sample frame of native tick t is t + delta, where delta is taken from the nearest key-on at or before
    # the block: delta_k = (spu_events frame of key-on k - SPU_EVENT_FRAME_BASE) - native tick of key-on k. The spu_events stamps run
    # SPU_EVENT_FRAME_BASE frames ahead of the sample clock (first key-on: stamp 893 is sample frame 552).
    SPU_EVENT_FRAME_BASE = pairs[0]['ref_frame'] - pairs[0]['native_tick']
    for b0 in range(0, ntick, BLK):
        b1 = min(ntick, b0 + BLK)
        k = None
        for p in pairs:
            if p['native_tick'] <= b0: k = p
        delta = 0 if k is None else (k['ref_frame'] - SPU_EVENT_FRAME_BASE) - k['native_tick']
        nat_seg = nat[2 * b0 * SPF:2 * b1 * SPF]
        probe = min(2000, len(nat_seg) // 2)
        nominal = (b0 + delta) * SPF - ring_first
        best = None
        for lag in range(-160, 161):
            s0 = nominal + lag
            if s0 < 0 or s0 + 2 * probe > len(vo_wav): continue
            vseg = vo_wav[2 * s0:2 * s0 + 2 * probe]
            sxy = sxx = syy = 0.0
            for q in range(0, 2 * probe):
                x = float(nat_seg[q]); y = float(vseg[q]); sxy += x * y; sxx += x * x; syy += y * y
            c = sxy / math.sqrt(sxx * syy) if sxx > 0 and syy > 0 else -2.0
            if best is None or c > best[1]: best = (lag, c)
        if best is None: continue
        s0 = nominal + best[0]
        vseg = vo_wav[2 * s0:2 * s0 + len(nat_seg)]
        n = min(len(vseg), len(nat_seg))
        nat_seg = nat_seg[:n]; vseg = vseg[:n]
        st = stats(nat_seg, vseg)
        g = fit_gain(nat_seg, vseg)
        resid = 0.0
        for q in range(0, n):
            dd = float(nat_seg[q]) - (g if g == g else 0.0) * float(vseg[q]); resid += dd * dd
        blocks.append(dict(native_ticks=[b0, b1], ref_delta_frames=delta, lag_samples=best[0], probe_corr=round(best[1], 4),
                           gain=g, rms_native=st['rms_a'], rms_voices=st['rms_b'], rms_err_raw=st['rms_err'],
                           rms_err_gain_fit=math.sqrt(resid / max(n, 1)), corr_full=st['corr'], n_frames=n // 2))
    res['blocks'] = blocks
    act = [x for x in blocks if x['rms_voices'] > 0 and x['rms_native'] > 0]
    tot = sum(x['n_frames'] for x in act) or 1
    res['blocks_active_both'] = len(act)
    res['pooled_rms_native_active'] = math.sqrt(sum(x['rms_native'] ** 2 * x['n_frames'] for x in act) / tot) if act else None
    res['pooled_rms_voices_active'] = math.sqrt(sum(x['rms_voices'] ** 2 * x['n_frames'] for x in act) / tot) if act else None
    res['pooled_rms_err_gain_fit_active'] = math.sqrt(sum(x['rms_err_gain_fit'] ** 2 * x['n_frames'] for x in act) / tot) if act else None
    res['pooled_corr_full_active'] = (sum(x['corr_full'] * x['n_frames'] for x in act if x['corr_full'] == x['corr_full']) / tot) if act else None
    res['median_probe_corr_active'] = sorted(x['probe_corr'] for x in act)[len(act) // 2] if act else None
    # valid blocks: the probe found the aligned lag (correlation above 0.8 on the first 2000 frames of the block)
    val = [x for x in act if x['probe_corr'] > 0.8]
    vt = sum(x['n_frames'] for x in val) or 1
    res['valid_blocks'] = len(val)
    res['valid_lag_samples'] = sorted(set(x['lag_samples'] for x in val))
    res['valid_pooled_rms_native'] = math.sqrt(sum(x['rms_native'] ** 2 * x['n_frames'] for x in val) / vt) if val else None
    res['valid_pooled_rms_voices'] = math.sqrt(sum(x['rms_voices'] ** 2 * x['n_frames'] for x in val) / vt) if val else None
    res['valid_pooled_rms_err_raw'] = math.sqrt(sum(x['rms_err_raw'] ** 2 * x['n_frames'] for x in val) / vt) if val else None
    res['valid_pooled_rms_err_gain_fit'] = math.sqrt(sum(x['rms_err_gain_fit'] ** 2 * x['n_frames'] for x in val) / vt) if val else None
    res['valid_gain_min_max'] = (min(x['gain'] for x in val), max(x['gain'] for x in val)) if val else None
    res['valid_corr_full_mean'] = sum(x['corr_full'] * x['n_frames'] for x in val) / vt if val else None
    res['valid_frames'] = vt
    return res


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('mode', choices=['run', 'analyze'])
    ap.add_argument('run_dir', nargs='?')
    ap.add_argument('--frames', type=int, default=3600)
    ap.add_argument('--port', type=int, default=4420)
    a = ap.parse_args()
    if a.mode == 'run':
        rd = runlib.new_run_dir('phase1-audiomix')
        os.makedirs(os.path.join(rd, 'ref'), exist_ok=True); os.makedirs(os.path.join(rd, 'enh'), exist_ok=True)
        do_run(a.frames, a.port, rd)
        print(json.dumps(analyze(rd), indent=1)[:4000])
    else:
        print(json.dumps(analyze(a.run_dir), indent=1))


if __name__ == '__main__':
    main()
