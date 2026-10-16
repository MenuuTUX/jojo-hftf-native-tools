#!/usr/bin/env python3
"""Independent VAB census for the libsnd adapter (python3 -I vab_ref_census.py <extracted dir>).

Finds every "pBAV" at any offset in the extracted files, keeps the ones whose
header and tables fit in the file, and prints one line per bank plus totals.
It applies the library rules that the adapter follows (see jojo_audio.c):
  - tone record for (program p, slot k) is at file tone index 16*grp(p)+k,
    where grp(p) = number of programs j < p with tones != 0 (written by
    SsVabOpenHeadWithMode at program record +8)
  - sample body size of vag v = 8 * size_table[v] bytes (version >= 5)
"""
import os
import struct
import sys

ROOT = sys.argv[1] if len(sys.argv) > 1 else "."
MAGIC = b"pBAV"


def u16(b, o):
    return struct.unpack_from("<H", b, o)[0]


def u32(b, o):
    return struct.unpack_from("<I", b, o)[0]


def parse(data, off):
    """Return a dict for a VAB at data[off:], or None when it is not a complete VAB."""
    h = off
    if len(data) - h < 0x820:
        return None
    version = u32(data, h + 4)
    ps = u16(data, h + 0x12)
    ts = u16(data, h + 0x14)
    vs = u16(data, h + 0x16)
    if ps > 128 or vs > 255:
        return None
    tone_off = h + 0x820
    size_off = tone_off + 32 * 16 * ps
    tables_end = size_off + 512
    if tables_end > len(data):
        return None
    body_off = (tables_end - off + 0x7FF) // 0x800 * 0x800  # relative to VAB start
    sizes = [0] + [8 * u16(data, size_off + 2 * k) for k in range(1, 256)]
    body_bytes = sum(sizes[1:vs + 1])
    if off + body_off + body_bytes > len(data):
        return None
    progs = []
    for p in range(128):
        rec = h + 0x20 + 16 * p
        progs.append({"tones": data[rec], "vol": data[rec + 1], "pan": data[rec + 4]})
    # group index as the library computes it (count of non-empty programs before p)
    grp = []
    cnt = 0
    for p in range(128):
        grp.append(cnt)
        if progs[p]["tones"] != 0:
            cnt += 1
    gaps = sum(1 for p in range(ps) if progs[p]["tones"] == 0 and any(progs[q]["tones"] for q in range(p + 1, ps)))
    noncompact = sum(1 for p in range(ps) if progs[p]["tones"] != 0 and grp[p] != p)
    vag255 = 0
    reverb = 0
    vag0_used = 0
    tones_used = 0
    oob = 0
    for p in range(ps):
        for k in range(progs[p]["tones"]):
            tones_used += 1
            idx = 16 * grp[p] + k
            if idx >= 16 * 128:
                oob += 1
                continue
            t = tone_off + 32 * idx
            mode = data[t + 1]
            vag = struct.unpack_from("<h", data, t + 22)[0]
            if vag == 255:
                vag255 += 1
            elif vag == 0:
                vag0_used += 1
            elif vag > vs:
                oob += 1
            if mode & 4:
                reverb += 1
    odd_vag = sum(1 for v in range(1, vs + 1) if sizes[v] % 16)
    size0 = u16(data, size_off)
    return {
        "off": off, "version": version, "ps": ps, "ts": ts, "vs": vs,
        "body_off": body_off, "body_bytes": body_bytes,
        "gaps": gaps, "noncompact": noncompact, "tones_used": tones_used,
        "vag255": vag255, "vag0_used": vag0_used, "reverb_tones": reverb,
        "odd_vag_sizes": odd_vag, "oob": oob, "size0": size0,
    }


def main():
    rows = []
    for dp, _, fns in os.walk(ROOT):
        for fn in fns:
            p = os.path.join(dp, fn)
            try:
                data = open(p, "rb").read()
            except OSError:
                continue
            i = data.find(MAGIC)
            while i != -1:
                r = parse(data, i)
                if r is not None:
                    r["file"] = os.path.relpath(p, ROOT)
                    rows.append(r)
                i = data.find(MAGIC, i + 1)
    rows.sort(key=lambda r: (r["file"], r["off"]))
    tot = {k: 0 for k in ["tones_used", "vag255", "vag0_used", "reverb_tones", "noncompact", "gaps", "odd_vag_sizes", "oob", "size0"]}
    versions = {}
    for r in rows:
        for k in tot:
            tot[k] += r[k]
        versions[r["version"]] = versions.get(r["version"], 0) + 1
        print("%-28s off=%-7d ver=%d ps=%-3d vs=%-3d body_off=%#x body=%-7d tones=%-4d vag255=%d vag0=%d rev=%d noncompact=%d gaps=%d oddvag=%d oob=%d" % (
            r["file"], r["off"], r["version"], r["ps"], r["vs"], r["body_off"], r["body_bytes"], r["tones_used"],
            r["vag255"], r["vag0_used"], r["reverb_tones"], r["noncompact"], r["gaps"], r["odd_vag_sizes"], r["oob"]))
    print("banks %d" % len(rows))
    print("versions %s" % versions)
    print("totals %s" % tot)


if __name__ == "__main__":
    main()
