"""Claim S1: sprite cell tables + compressed tile pools (PHASE0_REPORT.md, claim S1).

For every PAC, try every ordered pair (table candidate, pool candidate) of its entries and keep the pair that passes ALL of:
  1. table is self-consistent: first record's dir_off*4 == 12*ncell, every piece record's mask+directory lies inside the table
  2. mask popcount (MSB first over w*h bits) == tile_count for every piece record
  3. every directory offset (low 24 bits) decodes with the tile LZ (exe 0x8002074C) to exactly 128 bytes
  4. exact tiling: sorted distinct offsets, each tile's compressed length == gap to the next offset, and the last tile ends
     within 3 bytes of the pool size (the pool is padded to 4)
Prints a per-PAC line and a summary, writes out/sprites_report.json. Pure read-only.
"""
import sys, os, struct, json, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pac, disc, sprite

def parse_table(tbl):
    """Return list of piece records or raise ValueError."""
    if len(tbl) < 12: raise ValueError('short')
    first = struct.unpack_from('<H', tbl, 0)[0] * 4
    if first % 12 or first == 0 or first > len(tbl): raise ValueError('bad first dir_off')
    ncell = first // 12
    pieces = []; seen = set()
    for c in range(ncell):
        i = c
        while True:
            if i in seen and i != c: break
            seen.add(i)
            if 12 * i + 12 > len(tbl): raise ValueError('record out of range')
            d, w, h, ox, oy, cnt, nx = struct.unpack_from('<HBBHHHH', tbl, 12 * i)
            mb = ((w * h + 31) // 32) * 4
            base = d * 4
            if base + mb + 4 * cnt > len(tbl): raise ValueError('directory out of range')
            mask = tbl[base:base + mb]
            pop = sum(sprite.tile_present(mask, k) for k in range(w * h))
            if pop != cnt: raise ValueError('popcount %d != count %d (cell %d)' % (pop, cnt, c))
            ent = struct.unpack_from('<%dI' % cnt, tbl, base + mb)
            pieces.append((c, w, h, ent))
            if nx == 0: break
            i = nx
    return ncell, pieces

def check_pool(pieces, pool):
    offs = sorted({e & 0xFFFFFF for _, _, _, ent in pieces for e in ent})
    if not offs: raise ValueError('no tiles')
    ends = {}
    for o in offs:
        if o >= len(pool): raise ValueError('offset beyond pool')
        data, p, st = sprite.tile_lz(pool, o)
        if data is None: raise ValueError('decode %s at %d' % (st, o))
        ends[o] = p
    for a, b in zip(offs, offs[1:]):
        if ends[a] != b: raise ValueError('gap/overlap at %d: ends %d next %d' % (a, ends[a], b))
    if len(pool) - ends[offs[-1]] > 3: raise ValueError('tail %d bytes unaccounted' % (len(pool) - ends[offs[-1]]))
    return len(offs)

def main():
    res = {}; ok = 0; npac = 0; tiles = 0; cells = 0; fails = []
    for p in pac.all_pacs():
        es = pac.parse(disc.read_path(p))
        cand = [e for e in es if e['tag'] >> 8 in (0x08, 0x02, 0x01) and e['size'] > 64]
        if not any(e['tag'] >> 8 == 0x08 for e in es): continue
        best = None; why = []
        for t in es:
            if t['tag'] >> 8 != 0x08: continue
            try: ncell, pieces = parse_table(t['data'])
            except (ValueError, struct.error, IndexError) as ex: why.append((hex(t['tag']), str(ex)[:50])); continue
            for q in es:
                if q is t or q['size'] < 128: continue
                try: n = check_pool(pieces, q['data'])
                except (ValueError, IndexError) as ex: why.append((hex(t['tag']) + '/' + hex(q['tag']), str(ex)[:60])); continue
                best = dict(table=t['tag'], pool=q['tag'], cells=ncell, pieces=len(pieces), tiles=n); break
            if best: break
        if not any(t['tag'] >> 8 == 0x08 for t in es): continue
        npac += 1
        res[p] = best or dict(failed=why[:4])
        if best: ok += 1; tiles += best['tiles']; cells += best['cells']
        else: fails.append(p)
    print('PACs with a 0x08xx entry:', npac, ' with a verified (table,pool) pair:', ok, ' distinct tiles:', tiles, ' cells:', cells)
    print('no verified pair:', len(fails))
    for p in fails: print('  ', p, res[p]['failed'][:2])
    os.makedirs(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'out'), exist_ok=True)
    json.dump(res, open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'out', 'sprites_report.json'), 'w'), indent=1)

if __name__ == '__main__':
    main()
