"""Extract the audio payloads of the XA files under X/ on the JoJo disc image. Reads the disc only.

    python3 -I extract_xa.py [out_dir]      # default ../extracted_xa (ps1-port/extracted_xa)

Audio sector: MODE2 sector whose XA submode has the audio bit (0x04). Every other sector is skipped.
Payload: raw bytes 24..2327 of the 2352-byte sector (XA form 2 user area, 2304 bytes = 18 sound groups of 128).
Output:
  <stem>.xa   one per X/ file (stem = file name without extension): payloads of its audio sectors, disc order
  index.tsv   one row per audio sector: file, sector (LBA minus the file's first LBA), lba, subheader file number,
              channel, submode, coding info, offset of the payload in the .xa file
Refuses to run when out_dir already exists. If it fails part way, it removes the partial out_dir it created."""
import sys, os, shutil
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase0'))
import disc

SYNC = b'\x00' + b'\xff' * 10 + b'\x00'
PAY_START, PAY_LEN = 24, 2304
AUDIO_BIT = 0x04
INDEX_HEADER = 'file\tsector\tlba\tfile_no\tchannel\tsubmode\tcoding\toffset\n'

def xa_files():
    """(entry, output name) for every X/ file, in disc (LBA) order."""
    xs = sorted((e for e in disc.entries() if e['path'].startswith('X/')), key=lambda e: e['lba'])
    out = []
    for e in xs:
        assert e['bytes'] % 2048 == 0, e['path']
        out.append((e, os.path.splitext(os.path.basename(e['path']))[0] + '.xa'))
    names = [n for _, n in out]
    assert len(set(names)) == len(names), 'output name collision'
    for (a, _), (b, _) in zip(out, out[1:]):
        assert a['lba'] + a['bytes'] // 2048 <= b['lba'], 'XA extents overlap: %s %s' % (a['path'], b['path'])
    return out

def main(out):
    if os.path.lexists(out):
        sys.exit('refusing: %s already exists, not overwritten' % out)
    os.mkdir(out)
    try:
        rows, per_file, written = [], [], 0
        for e, name in xa_files():
            nb = e['bytes'] // 2048; n_audio = 0; n_skip = 0
            with open(os.path.join(out, name), 'wb') as f:
                for k in range(nb):
                    lba = e['lba'] + k
                    r = disc.raw_sector(lba)
                    if r[:12] != SYNC or r[15] != 2:
                        raise RuntimeError('not a MODE2 sector at LBA %d' % lba)
                    fn, ch, sm, cd = r[16], r[17], r[18], r[19]
                    if not sm & AUDIO_BIT:
                        n_skip += 1
                        continue
                    if r[16:20] != r[20:24]:
                        raise RuntimeError('subheader copies differ at LBA %d' % lba)
                    f.write(r[PAY_START:PAY_START + PAY_LEN])
                    rows.append('%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n' % (name, k, lba, fn, ch, sm, cd, n_audio * PAY_LEN))
                    n_audio += 1
            per_file.append((name, nb, n_audio, n_skip))
            written += n_audio * PAY_LEN
        with open(os.path.join(out, 'index.tsv'), 'w') as f:
            f.write(INDEX_HEADER)
            f.writelines(rows)
        index_bytes = os.path.getsize(os.path.join(out, 'index.tsv'))
        for name, nb, na, ns in per_file:
            print('%-14s sectors %6d audio %6d skipped %5d' % (name, nb, na, ns))
        print('files', len(per_file), 'audio sectors', sum(p[2] for p in per_file),
              'skipped', sum(p[3] for p in per_file))
        print('payload bytes written', written, 'index bytes', index_bytes,
              'free on volume', shutil.disk_usage(out).free)
    except BaseException:
        shutil.rmtree(out, ignore_errors=True)
        raise

if __name__ == '__main__':
    main(os.path.abspath(sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, '..', 'extracted_xa')))
