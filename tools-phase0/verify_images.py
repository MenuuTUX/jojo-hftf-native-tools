"""Claim I1: word-LZ compressed TIM images (exe 0x80026768; PHASE0_REPORT.md claim I1).

Tries the 16-bit-word LZ on EVERY entry of EVERY PAC (any tag). An entry counts as a verified image only if it
  1. decodes to the end marker (token with offset 0 and length 0) without a bad back-reference or source overrun, AND
  2. the output is a valid PS1 TIM: magic 0x10, flags allow 4/8/16 bpp, and header block sizes add up to EXACTLY the output size.
Also counts plain (uncompressed) TIMs for reference. Writes out/images_report.json. Read-only.
"""
import sys, os, struct, json, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pac, disc

def lz16(src, maxout=1 << 23):
    """Port of exe 0x80026768 as read from the instructions. Returns (bytes|None, status)."""
    out = bytearray(); p = 0; n = len(src)
    while True:
        if p + 2 > n: return None, 'src_overrun'
        flags = src[p] | src[p + 1] << 8; p += 2
        for _ in range(16):
            if flags & 0x8000:
                if p + 2 > n: return None, 'src_overrun'
                v = src[p] | src[p + 1] << 8; p += 2
                ln = v >> 11; off = v & 0x7FF
                if ln == 0:
                    if p + 2 > n: return None, 'src_overrun'
                    ln = src[p] | src[p + 1] << 8; p += 2
                if off == 0 and ln == 0: return bytes(out), 'end'
                if off * 2 > len(out): return None, 'bad_ref'
                for _ in range(ln):
                    s = len(out) - off * 2
                    out += out[s:s + 2]
                if len(out) > maxout: return None, 'too_big'
            else:
                if p + 2 > n: return None, 'src_overrun'
                out += src[p:p + 2]; p += 2
            flags = (flags << 1) & 0xFFFF

def tim_info(b):
    """Return dict(w,h,bpp,clut) if b is exactly one valid TIM, else None."""
    if len(b) < 20 or struct.unpack_from('<I', b, 0)[0] != 0x10: return None
    flags = struct.unpack_from('<I', b, 4)[0]
    if flags & ~0xF: return None
    mode = flags & 3
    if mode == 3: return None
    p = 8; clut = None
    if flags & 8:
        bl = struct.unpack_from('<I', b, p)[0]
        if bl < 12 or p + bl > len(b): return None
        cw, ch = struct.unpack_from('<HH', b, p + 8); clut = (cw, ch); p += bl
    if p + 12 > len(b): return None
    bl = struct.unpack_from('<I', b, p)[0]
    x, y, w, h = struct.unpack_from('<HHHH', b, p + 4)
    if bl != 12 + w * h * 2 or p + bl != len(b): return None
    pw = {0: w * 4, 1: w * 2, 2: w}[mode]
    return dict(w=pw, h=h, bpp={0: 4, 1: 8, 2: 16}[mode], clut=clut, vx=x, vy=y)

def main():
    res = collections.defaultdict(lambda: collections.Counter()); detail = {}
    for p in pac.all_pacs():
        for e in pac.parse(disc.read_path(p)):
            tag = '%04x' % e['tag']; d = e['data']
            ti = tim_info(d)
            if ti: res[tag]['plain_tim'] += 1; continue
            out, st = lz16(d)
            if out is not None:
                ti = tim_info(out)
                if ti: res[tag]['lz_tim'] += 1; detail['%s#%d' % (p, e['idx'])] = dict(tag=tag, **ti); continue
                res[tag]['lz_end_not_tim'] += 1; continue
            res[tag]['other'] += 1
    print('tag    plain_tim  lz_tim  lz_end_not_tim  other')
    tot = collections.Counter()
    for tag in sorted(res):
        c = res[tag]; tot.update(c)
        if c['plain_tim'] or c['lz_tim'] or c['lz_end_not_tim']:
            print('%s  %8d %7d %14d %6d' % (tag, c['plain_tim'], c['lz_tim'], c['lz_end_not_tim'], c['other']))
    print('TOTAL', dict(tot))
    print('lz_tim by bpp:', collections.Counter((v['bpp']) for v in detail.values()))
    os.makedirs(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'out'), exist_ok=True)
    json.dump(detail, open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'out', 'images_report.json'), 'w'), indent=1)

if __name__ == '__main__':
    main()
