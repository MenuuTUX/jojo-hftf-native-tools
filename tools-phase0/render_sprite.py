"""Reproducer for claim S2 (pixel meaning): renders sprite cells of a PAC to PNG.
usage: python3 -I render_sprite.py KPLN00 [first_cell] [count] [palette_index]
Writes out/<pac>_cells.png (grayscale index image) and out/<pac>_color.png (palette from the 0x0803 entry, 16 colours per 32 bytes).
Tile layout verified visually (Jotaro, KPLN00): 4bpp, low nibble = left pixel, 16x16 tiles, column-major within a cell piece."""
import sys, os, struct, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pac, sprite, pngw, verify_sprites as vs

def main():
    name = sys.argv[1]; first = int(sys.argv[2]) if len(sys.argv) > 2 else 0
    count = int(sys.argv[3]) if len(sys.argv) > 3 else 24; pn = int(sys.argv[4]) if len(sys.argv) > 4 else 0
    es = pac.load(name); t = {e['tag']: e for e in es}
    best = None
    for tb in es:
        if tb['tag'] >> 8 != 8: continue
        try: nc, pcs = vs.parse_table(tb['data'])
        except Exception: continue
        for pl in es:
            if pl is tb: continue
            try: vs.check_pool(pcs, pl['data']); best = (tb, pl, nc); break
            except Exception: pass
        if best: break
    if not best: sys.exit('no verified (table,pool) pair in ' + name)
    tb, pl, nc = best
    print('table 0x%04x pool 0x%04x cells %d' % (tb['tag'], pl['tag'], nc))
    pal = t.get(0x803)
    def colour(i):
        if not pal: return None
        return struct.unpack_from('<H', pal['data'], 32 * pn + 2 * i)[0]
    items = []
    for c in range(first, min(first + count, nc)):
        r = sprite.render_piece_indices(sprite.cell_records(tb['data'], c)[0], pl['data'])
        if r: items.append(r)
    CW = 6; cw = max(i[0] for i in items); ch = max(i[1] for i in items)
    rows = (len(items) + CW - 1) // CW; W = CW * (cw + 8); H = rows * (ch + 8)
    for mode in ('cells', 'color'):
        if mode == 'color' and not pal: continue
        buf = bytearray(W * H * 4)
        for i in range(0, len(buf), 4): buf[i:i + 4] = bytes((60, 0, 60, 255))
        for n, (w, h, img) in enumerate(items):
            gx = (n % CW) * (cw + 8); gy = (n // CW) * (ch + 8)
            for y in range(h):
                for x in range(w):
                    v = img[y][x]
                    if mode == 'cells': px = bytes((v * 17, v * 17, v * 17, 255))
                    else:
                        px = pngw.bgr555(colour(v)); 
                        if not px[3]: px = bytes((60, 0, 60, 255))
                    o = ((gy + y) * W + gx + x) * 4; buf[o:o + 4] = px
        out = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'out', '%s_%s.png' % (name.lower(), mode))
        pngw.write_png(out, W, H, bytes(buf)); print('wrote', out)

if __name__ == '__main__': main()
