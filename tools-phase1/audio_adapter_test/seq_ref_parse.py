#!/usr/bin/env python3
"""Independent SEQ reader and fixture writer for the audio_seq test.

Written separately from platform/audio_seq.c (shares no code). Layout as in
platform/audio_seq.h (GUESS, see the adapter report).

  python3 -I seq_ref_parse.py scan <dir>          list files that contain "pQES"
  python3 -I seq_ref_parse.py fixture <out.seq>   write the synthetic fixture
  python3 -I seq_ref_parse.py count <file.seq>    event counts and length (hand-checkable)

The count mode walks the track the same way the player does: deltas in ticks,
each event due at the previous due time plus delta*tempo//ppqn microseconds,
tempo from FF 51 03 applied to the deltas after it, FF 2F ends the track.
"""
import os
import struct
import sys


def vlq(n):
    out = [n & 0x7F]
    n >>= 7
    while n:
        out.append((n & 0x7F) | 0x80)
        n >>= 7
    return bytes(reversed(out))


def fixture_bytes():
    ppqn = 96
    tempo = 500000
    hdr = b"pQES" + struct.pack(">I", 1) + struct.pack(">H", ppqn) + tempo.to_bytes(3, "big") + bytes([4, 2])
    ev = []
    def e(delta, data):
        ev.append(vlq(delta) + data)
    e(0, b"\xFF\x51\x03" + (500000).to_bytes(3, "big"))   # tempo 120
    e(0, b"\xC0\x05")                                      # program 5, ch0
    e(0, b"\xB0\x07\x64")                                  # CC7 = 100, ch0
    e(0, b"\x90\x3C\x64")                                  # note on 60 vel 100, ch0
    e(96, b"\x3E\x50")                                     # running status: note on 62 vel 80
    e(48, b"\x80\x3C\x00")                                 # note off 60 (0x80)
    e(0, b"\x3E\x00")                                      # running status: note off 62
    e(96, b"\xE1\x00\x40")                                 # pitch bend ch1, centre
    e(0, b"\xFF\x01\x04hi!!")                              # text meta, skipped, clears running status
    e(0, b"\xF0\x03\x7E\x7F\xF7")                          # sysex, skipped
    e(0, b"\x91\x40\x7F")                                  # note on 64 vel 127, ch1
    e(192, b"\x91\x40\x00")                                # note off via vel 0
    e(0, b"\xB1\x0A\x40")                                  # pan CC10 = 64, ch1
    e(0, b"\xFF\x51\x03\x0A\x2C\x2C")                      # tempo 682540
    e(96, b"\x90\x43\x40")                                 # note on 67 vel 64, ch0
    e(96, b"\x80\x43\x40")                                 # note off 67
    e(0, b"\xFF\x2F\x00")                                  # end of track
    return hdr + b"".join(ev)


def count(data):
    if data[:4] != b"pQES":
        raise SystemExit("not a SEQ")
    ppqn = struct.unpack_from(">H", data, 8)[0]
    tempo = int.from_bytes(data[10:13], "big")
    pos = 15
    running = None
    due = 0
    ticks = 0
    c = {"note_on": 0, "note_off": 0, "program": 0, "control": 0, "pitch_bend": 0, "tempo": 0, "end": 0,
         "events": 0, "skipped": 0}
    last_due = 0
    def byte():
        nonlocal pos
        b = data[pos]
        pos += 1
        return b
    def vlq_read():
        nonlocal pos
        v = 0
        for _ in range(4):
            b = data[pos]
            pos += 1
            v = (v << 7) | (b & 0x7F)
            if not b & 0x80:
                return v
        raise SystemExit("bad vlq")
    while True:
        delta = vlq_read()
        ticks += delta
        due = last_due + delta * tempo // ppqn
        st = byte()
        if st & 0x80:
            if st < 0xF0:
                running = st
        else:
            pos -= 1
            st = running
        if st < 0xF0:
            kind = st & 0xF0
            if kind in (0xC0, 0xD0):
                d1 = byte()
                if kind == 0xC0:
                    c["program"] += 1
                    c["events"] += 1
                else:
                    c["skipped"] += 1
            else:
                d1 = byte()
                d2 = byte()
                if kind == 0x90 and d2 != 0:
                    c["note_on"] += 1
                    c["events"] += 1
                elif kind in (0x80, 0x90):
                    c["note_off"] += 1
                    c["events"] += 1
                elif kind == 0xB0:
                    c["control"] += 1
                    c["events"] += 1
                elif kind == 0xE0:
                    c["pitch_bend"] += 1
                    c["events"] += 1
                else:
                    c["skipped"] += 1
        elif st == 0xFF:
            typ = byte()
            n = vlq_read()
            if typ == 0x2F:
                c["end"] += 1
                c["events"] += 1
                last_due = due
                return c, ticks, due, tempo
            if typ == 0x51 and n == 3:
                tempo = int.from_bytes(data[pos:pos + 3], "big")
                c["tempo"] += 1
                c["events"] += 1
            else:
                c["skipped"] += 1
            pos += n
            running = None
        else:
            n = vlq_read()
            pos += n
            c["skipped"] += 1
            running = None
        last_due = due


def main():
    if len(sys.argv) < 3:
        raise SystemExit(__doc__)
    mode, arg = sys.argv[1], sys.argv[2]
    if mode == "fixture":
        with open(arg, "wb") as f:
            f.write(fixture_bytes())
        print("wrote %s (%d bytes)" % (arg, len(fixture_bytes())))
    elif mode == "count":
        data = open(arg, "rb").read()
        c, ticks, end_us, tempo = count(data)
        print("file %s bytes %d" % (os.path.basename(arg), len(data)))
        for k in ["note_on", "note_off", "program", "control", "pitch_bend", "tempo", "end", "events", "skipped"]:
            print("%s %d" % (k, c[k]))
        print("total_ticks %d" % ticks)
        print("end_us %d" % end_us)
    elif mode == "scan":
        hits = []
        for dp, _, fns in os.walk(arg):
            for fn in fns:
                p = os.path.join(dp, fn)
                try:
                    d = open(p, "rb").read()
                except OSError:
                    continue
                i = d.find(b"pQES")
                while i != -1:
                    hits.append((os.path.relpath(p, arg), i, len(d)))
                    i = d.find(b"pQES", i + 1)
        for h in sorted(hits):
            print("%s offset=%d size=%d" % h)
        print("pQES hits %d" % len(hits))
    else:
        raise SystemExit(__doc__)


if __name__ == "__main__":
    main()
