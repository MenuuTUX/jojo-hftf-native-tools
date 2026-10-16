"""Independent cross-check of the VAB census (test_vab_census.c).

Re-finds every "pBAV" under the extracted tree and re-derives, in Python,
the fields the C census prints for each VAB: offset, ps, ts, tone count
sum, vs, fsize, tables end, body offset, body bytes, block count and the
number of samples whose last block carries the END flag. Each VAB line in
the census file is compared field by field.

Run (see run_audio_tests.sh):
    export PATH=/opt/homebrew/bin:$PATH
    python3 -I crosscheck_vab.py <extracted_root> <census.txt>
Exit status 0 only when every VAB matches and the counts agree.
"""
import os
import re
import struct
import sys

TABLE_OFF = 0x820      # first tone slot
PROG_OFF = 0x20        # first program entry
TONE_BYTES = 32
PROG_BYTES = 16
BODY_ALIGN = 0x800
BLOCK = 16


def derive(buf):
    """Return the derived fields for a VAB starting at buf[0]."""
    fsize = struct.unpack_from('<I', buf, 0x0C)[0]
    ps, ts, vs = struct.unpack_from('<HHH', buf, 0x12)
    tone_slots = 16 * ps
    size_table = TABLE_OFF + TONE_BYTES * tone_slots
    tables_end = size_table + 512
    body_off = (tables_end + BODY_ALIGN - 1) // BODY_ALIGN * BODY_ALIGN
    sizes = [8 * struct.unpack_from('<H', buf, size_table + 2 * k)[0] for k in range(1, vs + 1)]
    tone_sum = sum(buf[PROG_OFF + PROG_BYTES * p] for p in range(ps))

    end_ok = 0
    blocks = 0
    pos = body_off
    for size in sizes:
        blocks += size // BLOCK
        if size >= BLOCK:
            last = pos + size - BLOCK
            if buf[last + 1] & 0x01:
                end_ok += 1
        pos += size
    return {
        'ps': ps, 'ts': ts, 'tone_sum': tone_sum, 'vs': vs, 'fsize': fsize,
        'tables_end': tables_end, 'body_off': body_off, 'body_bytes': sum(sizes),
        'blocks': blocks, 'samples_end_ok': end_ok,
        'fsize_ok': fsize == tables_end + sum(sizes),
    }


def scan(root):
    """Yield (relative path, offset, buffer-from-offset) for each pBAV."""
    files = []
    for d, _, names in os.walk(root):
        for n in names:
            files.append(os.path.join(d, n))
    for path in sorted(files):
        with open(path, 'rb') as fh:
            data = fh.read()
        i = data.find(b'pBAV')
        while i != -1:
            yield os.path.relpath(path, os.path.dirname(root)), i, data[i:]
            i = data.find(b'pBAV', i + 1)


def parse_census(path):
    """Rows of the census log. The file path may contain spaces, so it is
    read up to the ' off=' marker rather than split on whitespace."""
    rows = []
    pat = re.compile(r'^VAB file=(.*?) off=(\d+) (.*)$')
    with open(path, 'r') as fh:
        for line in fh:
            m = pat.match(line.rstrip('\n'))
            if not m:
                continue
            fields = {'file': m.group(1), 'off': m.group(2)}
            for tok in m.group(3).split():
                if '=' in tok:
                    k, v = tok.split('=', 1)
                    fields[k] = v
            rows.append(fields)
    return rows


def census_key(path, off):
    """Key shared with the Python scan: the path from 'extracted/' on, and the offset."""
    marker = 'extracted/'
    i = path.find(marker)
    return (path[i:] if i >= 0 else path, off)


def main(argv):
    if len(argv) != 3:
        print('usage: crosscheck_vab.py <extracted_root> <census.txt>')
        return 2
    root, census = argv[1], argv[2]
    rows = {}
    for row in parse_census(census):
        rows[census_key(row['file'], int(row['off']))] = row
    found = list(scan(root))
    print('python_candidates=%d census_vab_lines=%d' % (len(found), len(rows)))
    bad = 0
    if len(found) != len(rows):
        print('COUNT_MISMATCH python=%d census=%d' % (len(found), len(rows)))
        bad += 1
    totals = {'ps': 0, 'ts': 0, 'vs': 0, 'blocks': 0, 'body_bytes': 0, 'samples_end_ok': 0}
    fsize_ok = 0
    for rel, off, buf in found:
        d = derive(buf)
        row = rows.pop(census_key(rel, off), None)
        if row is None:
            bad += 1
            print('MISSING_IN_CENSUS %s off=%d' % (rel, off))
            continue
        checks = {
            'ps': (d['ps'], int(row['ps'])),
            'ts': (d['ts'], int(row['ts'])),
            'tone_sum': (d['tone_sum'], int(row['tone_sum'])),
            'vs': (d['vs'], int(row['vs'])),
            'fsize': (d['fsize'], int(row['fsize'])),
            'tables_end': (d['tables_end'], int(row['tables_end'])),
            'body_off': (d['body_off'], int(row['body_off'])),
            'body_bytes': (d['body_bytes'], int(row['body_bytes'])),
            'blocks': (d['blocks'], int(row['blocks'])),
            'samples_end_ok': (d['samples_end_ok'], int(row['samples_end_ok'])),
        }
        for key, (mine, theirs) in checks.items():
            if mine != theirs:
                bad += 1
                print('DIFF %s off=%d field=%s python=%s census=%s' % (rel, off, key, mine, theirs))
        if d['fsize_ok']:
            fsize_ok += 1
        for key in totals:
            totals[key] += d[key]
    for key in rows:
        bad += 1
        print('EXTRA_IN_CENSUS %s off=%d' % key)
    print('python_fsize_eq_tables_plus_bodies=%d of %d' % (fsize_ok, len(found)))
    print('python_totals ps=%(ps)d ts=%(ts)d vs=%(vs)d blocks=%(blocks)d '
          'body_bytes=%(body_bytes)d samples_end_ok=%(samples_end_ok)d' % totals)
    print('CROSSCHECK %s (field differences: %d)' % ('PASS' if bad == 0 else 'FAIL', bad))
    return 0 if bad == 0 else 1


if __name__ == '__main__':
    sys.exit(main(sys.argv))
