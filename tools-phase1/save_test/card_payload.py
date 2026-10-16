"""Compares the save payloads in a PS1 memory card image (128 KiB, 16 blocks of 8 KiB; directory frames 1..15) with the files written by
the enhanced build into its save directory.

    python3 -I save_test/card_payload.py <card1.mcd> <enh save dir>

Directory entry i (frames 1..15, 128 bytes each): byte 0 availability (0x51 in use, 0xA0 free), bytes 4..7 size, bytes 10..29 name.
The payload is searched for block by block: the directory gives the size and the expected first block (GUESS: block i), and the
card bytes of the payload's blocks must equal the enhanced file byte for byte. Prints size, the card blocks used and FNV-1a 64 hashes."""
import os, struct, sys

BLOCK = 8192
NAMES = (b'BASLUSP01060-JOJOD', b'BASLUSP01060-JOJOX')


def fnv1a64(data):
    h = 0xCBF29CE484222325
    for b in data:
        h ^= b
        h = (h * 0x100000001B3) & 0xFFFFFFFFFFFFFFFF
    return h


def main():
    card_path, save_dir = sys.argv[1], sys.argv[2]
    card = open(card_path, 'rb').read()
    if len(card) != 128 * 1024 or card[:2] != b'MC':
        raise SystemExit('not a 128 KiB memory card image: %s' % card_path)
    dirs = {}
    for i in range(1, 16):
        e = card[i * 128:(i + 1) * 128]
        if e[0] == 0xA0:
            continue
        dirs[e[10:30].rstrip(b'\0')] = (i, '%02X' % e[0], struct.unpack_from('<I', e, 4)[0])
    for name in NAMES:
        short = name.split(b'-')[1].decode()
        path = os.path.join(save_dir, short)
        if name not in dirs:
            print('%s: no directory entry in card' % name.decode()); continue
        i, flag, size = dirs[name]
        if not os.path.exists(path):
            print('%s: dir entry %d size %d; enh file %s missing' % (name.decode(), i, size, path)); continue
        data = open(path, 'rb').read()
        nblocks = len(data) // BLOCK
        # locate the first block of the payload in the card
        start = None
        for b in range(1, 16):
            if card[b * BLOCK:(b + 1) * BLOCK] == data[:BLOCK]:
                start = b; break
        same = None
        if start is not None:
            same = card[start * BLOCK:start * BLOCK + len(data)] == data
        print('%s: card dir entry %d flag %s size %d; enh file %s size %d; payload first block at card block %s; '
              'bytes equal=%s; card fnv1a64 %016x enh fnv1a64 %016x; blocks %d' % (
                  name.decode(), i, flag, size, path, len(data), start, same,
                  fnv1a64(card[start * BLOCK:start * BLOCK + len(data)]) if start is not None else 0, fnv1a64(data), nblocks))


if __name__ == '__main__':
    main()
