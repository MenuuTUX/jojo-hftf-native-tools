"""Build-time extractor: copy the data files of the user's own disc into a folder and write index.json.

    python3 -I extract_disc.py <out_dir>        # default ../extracted

index.tsv: the same data as tab-separated lines (file path lba bytes form / table index lba bytes word), read by the C file layer.
index.json:
  files: every disc file (path, lba, bytes, form) ; XA files (form 2) are listed but not copied
  table: the 1060 records of the exe file-by-index table at 0x8005631C: index, lba, bytes, word, path
Reads the disc only; never overwrites an existing output file whose bytes differ (stops instead)."""
import sys, os, json, struct
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase0'))
import disc

def main(out):
    es = disc.entries(); by_lba = {e['lba']: e for e in es}
    exe = disc.read_path('SLUS_010.60')
    table = []
    for i in range(1060):
        lba, nbytes, word = struct.unpack_from('<III', exe, 0x800 + (0x8005631C - 0x80010000) + 12 * i)
        e = by_lba.get(lba)
        table.append(dict(index=i, lba=lba, bytes=nbytes, word=word, path=e['path'] if e else None))
    files = []
    for e in es:
        form2 = e['path'].startswith('X/')
        files.append(dict(path=e['path'], lba=e['lba'], bytes=e['bytes'], form=2 if form2 else 1))
        if form2: continue
        dst = os.path.join(out, e['path']); os.makedirs(os.path.dirname(dst) or out, exist_ok=True)
        data = disc.read_file(e)
        if os.path.exists(dst):
            if open(dst, 'rb').read() != data: sys.exit('refusing to overwrite differing file ' + dst)
            continue
        with open(dst, 'wb') as f: f.write(data)
    json.dump(dict(files=files, table=table), open(os.path.join(out, 'index.json'), 'w'), indent=1)
    with open(os.path.join(out, 'index.tsv'), 'w') as f:      # the format the C file layer reads (no JSON parser needed)
        f.write('# jojo file layer index v1\n')
        for fl in files: f.write('file\t%s\t%d\t%d\t%d\n' % (fl['path'], fl['lba'], fl['bytes'], fl['form']))
        for t in table: f.write('table\t%d\t%d\t%d\t%d\n' % (t['index'], t['lba'], t['bytes'], t['word']))
    print('files', len(files), 'copied (form 1)', sum(1 for f in files if f['form'] == 1), 'table records', len(table), 'unmatched table records', sum(1 for t in table if t['path'] is None))

if __name__ == '__main__':
    main(os.path.abspath(sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, '..', 'extracted')))
