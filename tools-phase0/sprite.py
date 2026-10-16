"""Sprite cell reader for the 0x0800 tile pool + 0x0801 cell table (format read from exe 0x800216DC/0x8002059C/0x8002074C).
Analysis tooling, not a production decoder. See PHASE0_FINDINGS.md section 21."""
import struct

def tile_lz(src, p):
    """Decode one 128-byte tile from src at p (exe 0x8002074C). Returns (bytes|None, next_p, status)."""
    out = bytearray(); t0 = 0; t1 = 128; rem = 128
    try:
        while rem != 0:
            if (t1 & 7) == 0: t0 = src[p]; p += 1
            if t0 & 1:
                b = src[p]; p += 1; ln = b & 0xF; dist = b >> 4
                if dist != 0:
                    rem -= ln
                    if ln and dist > len(out): return None, p, 'bad_ref'
                    for _ in range(ln): out.append(out[-dist])
                else:
                    v = src[p]; p += 1; n = ln + 1; rem -= n; out += bytes([v]) * n
            else:
                rem -= 1; out.append(src[p]); p += 1
            t0 = (t0 & 0xFF) >> 1; t1 -= 1
            if rem < 0: return None, p, 'overrun'
    except IndexError:
        return None, p, 'src_end'
    return bytes(out), p, 'ok'

def cell_records(table, cell):
    """Yield the piece records of one cell: dict(w,h,ox,oy,count,mask_bits,dir=[u32...]). 12-byte record at 12*cell; 'next' chains pieces."""
    recs = []; i = cell
    while True:
        o = 12 * i
        if o + 12 > len(table): break
        dir_off, w, h, ox, oy, count, nxt = struct.unpack_from('<HBBHHHH', table, o)
        base = dir_off * 4
        nmask = ((w * h + 31) // 32) * 4
        mask = table[base:base + nmask]
        ent = struct.unpack_from('<%dI' % count, table, base + nmask) if base + nmask + 4 * count <= len(table) else None
        recs.append(dict(w=w, h=h, ox=ox, oy=oy, count=count, mask=mask, dir=ent, next=nxt))
        if nxt == 0: break
        i = nxt
    return recs

def tile_present(mask, k):
    """Mask bits are consumed MSB first, one byte at a time (exe 0x800218C8..0x80021C48: 'andi 0x80', then shift left)."""
    return (mask[k >> 3] >> (7 - (k & 7))) & 1

def render_piece_indices(rec, pool):
    """Return (W,H,rows) of 4bpp palette indices for one piece; tiles laid out row-major w x h, absent = index 0, None if a tile fails."""
    w, h = rec['w'], rec['h']   # w = number of tile columns (outer loop), h = rows (inner loop) in the emitter
    W, H = w * 16, h * 16
    img = [[0] * W for _ in range(H)]
    k_dir = 0
    for t in range(w * h):   # t counts column-major: column = t // h, row = t % h (emitter loops: outer w, inner h)
        if not tile_present(rec['mask'], t): continue
        e = rec['dir'][k_dir]; k_dir += 1
        off = e & 0xFFFFFF; flip = e >> 30
        data, _, st = tile_lz(pool, off)
        if data is None: return None
        tx, ty = (t // h) * 16, (t % h) * 16
        for y in range(16):
            for x in range(8):
                b = data[y * 8 + x]
                px = [b & 15, b >> 4]
                for j in (0, 1):
                    xx = x * 2 + j
                    if flip & 1: xx = 15 - xx
                    yy = 15 - y if flip & 2 else y
                    img[ty + yy][tx + xx] = px[j]
    return W, H, img
