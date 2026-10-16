"""Splits the VRAM residue of a vram_compare.py run by primitive class, using the provenance dump (vram_compare.py --prov).

    python3 -I gpu_compare/prov_analyze.py <run dir> <frame> [<frame> ...]

For every frame, each pixel that differs between the reference VRAM (ref/vram.f<F>.u16) and the native model
(enh/vram.f<F>.vram) is attributed to the open stream entry that last wrote it in that frame (enh/vram.f<F>.prov, entry index
plus one; 0 means no entry of this frame wrote the pixel, so the difference comes from an earlier frame or from a draw the
native model did not make). Entries are listed in enh/vram.f<F>.items (line N = entry N).

Class label: entry type (TRI, QUAD, LINE, RECT, FILL, COPY, LOAD) and the flags that select a path in the reference
(gouraud, tex, semi, raw, poly, var, mask). Output: per frame, pixels per class split into ref-only (reference has a value
the native model lacks) and native-only (native has a value the reference lacks), plus the first few entries of the largest
class. Pure reading; nothing is written."""
import array, os, sys, re
W, H = 1024, 512
TYPES = {1: 'TRI', 2: 'QUAD', 3: 'LINE', 4: 'RECT', 5: 'FILL', 6: 'COPY', 7: 'LOAD', 8: 'CPU', 9: 'ENV'}


def load_u16(path):
    a = array.array('H')
    with open(path, 'rb') as f:
        a.frombytes(f.read())
    if sys.byteorder != 'little':
        a.byteswap()
    return a


def load_u32(path):
    a = array.array('I')
    with open(path, 'rb') as f:
        a.frombytes(f.read())
    if sys.byteorder != 'little':
        a.byteswap()
    return a


def parse_items(path):
    items = [None]  # 1-based
    kv_re = re.compile(r'(\w+)=([-\d,]+)')
    with open(path) as f:
        for line in f:
            d = {}
            for k, v in kv_re.findall(line):
                d[k] = [int(x) for x in v.split(',')] if ',' in v else int(v)
            items.append(d)
    return items


def label(it):
    if it is None:
        return 'unknown'
    t = TYPES.get(it['type'], '?%d' % it['type'])
    fl = it['flags']
    if t in ('FILL', 'COPY', 'LOAD'):
        return t
    parts = [t]
    if fl & 0x01: parts.append('gour')
    if fl & 0x02: parts.append('tex')
    if fl & 0x04: parts.append('semi')
    if fl & 0x08: parts.append('raw')
    if fl & 0x10: parts.append('poly')
    if fl & 0x20: parts.append('var')
    if fl & 0x80: parts.append('mset')
    if fl & 0x100: parts.append('mchk')
    return '-'.join(parts)


def analyse(run, frame):
    ref = load_u16(os.path.join(run, 'ref', 'vram.f%d.u16' % frame))
    nat = load_u16(os.path.join(run, 'enh', 'vram.f%d.vram' % frame))
    prov = load_u32(os.path.join(run, 'enh', 'vram.f%d.prov' % frame))
    items = parse_items(os.path.join(run, 'enh', 'vram.f%d.items' % frame))
    classes = {}
    examples = {}
    for idx in range(W * H):
        r, n = ref[idx], nat[idx]
        if r == n:
            continue
        pid = prov[idx]
        if pid == 0 or pid >= len(items):
            key = 'no-write-this-frame' if pid == 0 else 'entry-out-of-range'
            it = None
        else:
            it = items[pid]
            key = label(it)
        side = 'ref-only' if (r & 0x7FFF) and not (n & 0x7FFF) else ('nat-only' if (n & 0x7FFF) and not (r & 0x7FFF) else 'value')
        c = classes.setdefault(key, {'ref-only': 0, 'nat-only': 0, 'value': 0, 'total': 0})
        c[side] += 1
        c['total'] += 1
        if key not in examples and it is not None:
            examples[key] = (pid, it)
    return classes, examples, len(items) - 1


def main():
    run = sys.argv[1]
    frames = [int(x) for x in sys.argv[2:]]
    for F in frames:
        classes, examples, n_entries = analyse(run, F)
        total = sum(c['total'] for c in classes.values())
        print('frame %d: %d stream entries, %d differing pixels' % (F, n_entries, total))
        for key, c in sorted(classes.items(), key=lambda kv: -kv[1]['total']):
            print('   %-28s total %7d  ref-only %7d  nat-only %7d  value %7d' % (key, c['total'], c['ref-only'], c['nat-only'], c['value']))
        for key, (pid, it) in list(examples.items())[:4]:
            print('   e.g. %s entry %d: %s' % (key, pid, ' '.join('%s=%s' % (k, it[k]) for k in ('type', 'flags', 'semi', 'tpage', 'clut', 'x', 'y', 'wh', 'area', 'off', 'uv0') if k in it)))


if __name__ == '__main__':
    main()
