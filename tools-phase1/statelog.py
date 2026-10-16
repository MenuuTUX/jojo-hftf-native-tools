"""Reader for the per-frame state logs written by hybrid/jojo_core.c (JOJO_STATE_LOG): gzip, header "JSL1", u32 nregions, (addr, len)*,
then per frame: u64 frame, region bytes, 512 x u32 page hashes (FNV-1a over 4 KB pages of main RAM), 3 x u64 (vblank IRQ cycles, exception cycles, cycle counter, all cumulative)."""
import gzip, struct

REGION_NAMES = ['fight_objects', 'pad_buffers_and_records', 'fight_globals', 'clock_counters', 'callback_tick']

def read(path):
    with gzip.open(path, 'rb') as f: data = f.read()
    if data[:4] != b'JSL1': raise ValueError('not a state log: %s' % path)
    n = struct.unpack_from('<I', data, 4)[0]; off = 8; regs = []
    for _ in range(n): regs.append(struct.unpack_from('<II', data, off)); off += 8
    size = 8 + sum(l for _, l in regs) + 512 * 4 + 24; frames = {}
    while off + size <= len(data):
        fr = struct.unpack_from('<Q', data, off)[0]; o = off + 8; blobs = []
        for _, l in regs: blobs.append(data[o:o + l]); o += l
        frames[fr] = (blobs, struct.unpack_from('<512I', data, o), struct.unpack_from('<3Q', data, o + 2048)); off += size
    return regs, frames
