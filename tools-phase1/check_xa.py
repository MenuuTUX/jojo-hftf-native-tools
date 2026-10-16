"""Verify extracted_xa/ against the disc image. Reads the disc and the output only, writes nothing.

    python3 -I check_xa.py [out_dir]        # default ../extracted_xa (ps1-port/extracted_xa)

Re-scans every sector of every X/ file on the disc, then checks that:
  - out_dir holds exactly the expected <stem>.xa files plus index.tsv;
  - each index row (sector, lba, subheader file/channel/submode/coding, offset) matches the disc scan;
  - each .xa size = audio sectors * 2304, and every payload byte equals disc bytes 24..2327 of its sector;
  - the audio count per file matches the disc scan.
The skipped (non-audio) count is reported next to the expected 17,286 and is NOT forced to match.
Exit status 1 only when a data check fails."""
import sys, os, collections
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase0'))
import disc

SYNC = b'\x00' + b'\xff' * 10 + b'\x00'
PAY_START, PAY_LEN = 24, 2304
AUDIO_BIT = 0x04
EXPECT_SKIPPED_SUBMODE0 = 17286
HEADER = ['file', 'sector', 'lba', 'file_no', 'channel', 'submode', 'coding', 'offset']

def main(out):
    fails = []
    xs = sorted((e for e in disc.entries() if e['path'].startswith('X/')), key=lambda e: e['lba'])
    names = [os.path.splitext(os.path.basename(e['path']))[0] + '.xa' for e in xs]

    idx = collections.defaultdict(list)
    with open(os.path.join(out, 'index.tsv')) as f:
        if f.readline().rstrip('\n').split('\t') != HEADER: fails.append('index.tsv header differs')
        for line in f:
            p = line.rstrip('\n').split('\t')
            if len(p) != 8: fails.append('index row with %d fields: %r' % (len(p), line[:60])); continue
            idx[p[0]].append(tuple(int(x) for x in p[1:]))

    present = set(os.listdir(out)); expected = set(names) | {'index.tsv'}
    if present != expected:
        fails.append('out_dir files differ: extra %s, missing %s' % (sorted(present - expected), sorted(expected - present)))

    total_sectors = total_audio = total_skip = nbytes = 0
    skip_by_sub = collections.Counter(); ch_by_file = {}; report = []
    for e, name in zip(xs, names):
        nb = e['bytes'] // 2048; exp = []; sk = 0; chans = collections.Counter()
        for k in range(nb):
            lba = e['lba'] + k
            r = disc.raw_sector(lba)
            if r[:12] != SYNC or r[15] != 2: fails.append('not a MODE2 sector at LBA %d' % lba)
            sm = r[18]
            if not sm & AUDIO_BIT:
                sk += 1; skip_by_sub[sm] += 1; continue
            if r[16:20] != r[20:24]: fails.append('subheader copies differ at LBA %d' % lba)
            exp.append((k, lba, r[16], r[17], sm, r[19], len(exp) * PAY_LEN)); chans[r[17]] += 1
        total_sectors += nb; total_audio += len(exp); total_skip += sk
        ch_by_file[name] = chans

        got = idx.get(name, [])
        rows_ok = got == exp
        if not rows_ok:
            if len(got) != len(exp): fails.append('%s: index has %d rows, disc has %d audio sectors' % (name, len(got), len(exp)))
            for i, (g, x) in enumerate(zip(got, exp)):
                if g != x: fails.append('%s: row %d index %r != disc %r' % (name, i, g, x)); break

        path = os.path.join(out, name); size_ok = os.path.exists(path) and os.path.getsize(path) == len(exp) * PAY_LEN
        if not size_ok: fails.append('%s: size %s, expected %d' % (name, os.path.getsize(path) if os.path.exists(path) else 'missing', len(exp) * PAY_LEN))
        pay_ok = False
        if os.path.exists(path):
            bad = 0
            with open(path, 'rb') as f:
                for (k, lba, fn, ch, sm, cd, off) in exp:
                    f.seek(off)
                    if f.read(PAY_LEN) != disc.raw_sector(lba)[PAY_START:PAY_START + PAY_LEN]:
                        bad += 1
                        if bad <= 3: fails.append('%s: payload differs at offset %d (LBA %d)' % (name, off, lba))
            pay_ok = bad == 0
            nbytes += len(exp) * PAY_LEN
        report.append((name, nb, len(exp), sk, len(got), rows_ok, size_ok, pay_ok, chans))

    print('%-14s %7s %7s %6s %6s  %-5s %-5s %-7s  channel:audio-sectors' % ('file', 'sectors', 'audio', 'skip', 'rows', 'index', 'size', 'payload'))
    for name, nb, na, sk, nr, ro, so, po, chans in report:
        print('%-14s %7d %7d %6d %6d  %-5s %-5s %-7s  %s' % (name, nb, na, sk, nr, 'OK' if ro else 'FAIL', 'OK' if so else 'FAIL',
              'OK' if po else 'FAIL', ' '.join('%d:%d' % (c, n) for c, n in sorted(chans.items()))))
    print('X/ extent sectors', total_sectors, '= audio', total_audio, '+ skipped', total_skip,
          'OK' if total_sectors == total_audio + total_skip else 'FAIL')
    print('skipped by submode', {'0x%02x' % k: v for k, v in sorted(skip_by_sub.items())})
    print('skipped total measured', total_skip, '| expected submode-0 count', EXPECT_SKIPPED_SUBMODE0,
          '| submode-0 measured', skip_by_sub.get(0, 0), '| MATCH' if skip_by_sub.get(0, 0) == EXPECT_SKIPPED_SUBMODE0 else '| DIFFERS (reported, not forced)')
    print('payload bytes compared', nbytes)
    if fails:
        print('FAILURES', len(fails))
        for m in fails[:30]: print('  ', m)
        print('RESULT: FAIL')
        sys.exit(1)
    print('RESULT: PASS (every payload byte, index row and audio count matches the disc)')

if __name__ == '__main__':
    main(os.path.abspath(sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, '..', 'extracted_xa')))
