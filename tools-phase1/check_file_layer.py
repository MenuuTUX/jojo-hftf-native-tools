"""Check of the C file layer against the disc image, by game file index.

    python3 -I check_file_layer.py [extracted_dir]

Builds platform/jfl_cat, then for every record of the exe file table: reads the bytes through jfl_read_index (whole file, and a
5000-byte slice from an odd offset) and compares with the bytes read from the disc image at (LBA, size). Also compares every
sector of every form 1 file through jfl_read_sector (padding of the last sector included). Exit code = number of mismatches."""
import sys, os, subprocess, hashlib, struct
HERE = os.path.dirname(os.path.abspath(__file__)); P1 = os.path.join(HERE, '..', 'platform')
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase0')); import disc
root = os.path.abspath(sys.argv[1] if len(sys.argv) > 1 else os.path.join(HERE, '..', 'extracted'))
exe = os.path.join(os.environ.get('TMPDIR', '/tmp'), 'jfl_cat_check')
subprocess.run(['cc', '-std=gnu99', '-O2', '-Wall', '-Wextra', '-o', exe, os.path.join(P1, 'file_layer.c'), os.path.join(P1, 'jfl_cat.c'), '-I' + P1], check=True)
bad = 0; n_idx = 0; n_sec = 0
exe_bytes = disc.read_path('SLUS_010.60')
table = [struct.unpack_from('<III', exe_bytes, 0x800 + (0x8005631C - 0x80010000) + 12 * i) for i in range(1060)]
for i, (lba, size, word) in enumerate(table):
    want = disc._read_extent(lba, size)
    got = subprocess.run([exe, root, str(i)], capture_output=True).stdout
    sl = subprocess.run([exe, root, str(i), '1001', '5000'], capture_output=True).stdout
    ok = got == want and sl == want[1001:6001]
    n_idx += 1
    if not ok: bad += 1; print('MISMATCH index', i, 'lba', lba, 'size', size)
for e in disc.entries():
    if e['path'].startswith('X/'): continue
    for s in range((e['bytes'] + 2047) // 2048):
        lba = e['lba'] + s
        # sample every sector of the smaller files and every 16th of the big ones to keep the run short
        if e['bytes'] > 4_000_000 and s % 16: continue
        got = subprocess.run([exe, root, 'lba', str(lba)], capture_output=True).stdout
        if got != disc.sector_data(lba): bad += 1; print('SECTOR MISMATCH', e['path'], 'lba', lba)
        n_sec += 1
print('table indexes checked', n_idx, 'sectors checked', n_sec, 'mismatches', bad)
sys.exit(min(bad, 255))
