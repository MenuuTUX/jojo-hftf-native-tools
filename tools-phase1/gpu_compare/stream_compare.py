"""Per-frame comparison of the GP0 packets the reference issued (runtime GP0 ring, debug command gpu_frame_dump) with the
ordered stream the native adapter recorded (hybrid/jojo_gpu.c, JOJO_GPU_ITEMS_DUMP).

    python3 -I gpu_compare/stream_compare.py --from 345 --to 830 [--port 4440] [--run-dir DIR]

Alignment: the GP0 ring of frame F holds the packets issued between boundary F and boundary F+1; the native stream dumped
at boundary F+1 holds the same packets. A frame is "complete" when the native stream has, per packet class, the same number
of entries as the reference's packets (draw classes TRI, QUAD, LINE, RECT and VRAM classes FILL, COPY, LOAD). Env packets
(E1..E6), nops and CPU-to-VRAM headers are not stream entries.

Output: <run>/stream_compare.json and a summary line per class. Two runs (reference, then native), one after the other."""
import argparse, collections, json, os, re, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
sys.path.insert(0, TOOLS)
import runlib, routes

BIN = os.path.join(os.path.dirname(TOOLS), 'JoJoPS1', 'build-gpu', 'JoJoPS1')
ROUTE_START = 1500
CLASS = {'TRI': 1, 'QUAD': 2, 'LINE': 3, 'RECT': 4, 'FILL': 5, 'COPY': 6, 'LOAD': 7}


def ring_class(op):
    if 0xE1 <= op <= 0xE6 or op <= 0x1F:
        return None
    if op == 0x02:
        return 'FILL'
    if 0x20 <= op <= 0x3F:
        return 'QUAD' if op & 0x08 else 'TRI'
    if 0x40 <= op <= 0x5F:
        return 'LINE'
    if 0x60 <= op <= 0x7F:
        return 'RECT'
    if 0x80 <= op <= 0x9F:
        return 'COPY'
    if 0xA0 <= op <= 0xBF:
        return 'LOAD'
    return None


def ref_side(rd, port, events, frames):
    out = {}
    g = runlib.Game(rd, 'ref', env={}, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=ROUTE_START)
        g.call('turbo', enabled=1)
        for F in frames:
            while g.frame() < F + 1:
                time.sleep(0.005)
            r = g.call('gpu_frame_dump', frame=F, count=8192)
            if not r.get('ok'):
                out[F] = {'error': r.get('error')}
                continue
            cnt = collections.Counter()
            for e in r.get('entries', []):
                c = ring_class(int(e['op'], 16))
                if c:
                    cnt[c] += 1
            out[F] = dict(cnt)
    finally:
        g.stop()
    return out


def native_side(rd, port, events, frames):
    prefix = os.path.join(rd, 'enh', 'items')
    spec = ','.join(str(F + 1) for F in frames)
    g = runlib.Game(rd, 'enh', env={'JOJO_GPU': '1', 'JOJO_GPU_ITEMS_DUMP': '%s:%s' % (prefix, spec)}, port=port, binary=BIN)
    g.start()
    try:
        routes.install(g, events, first_frame=ROUTE_START)
        g.call('turbo', enabled=1)
        g.wait_frame(max(frames) + 3)
    finally:
        g.stop()
    out = {}
    for F in frames:
        path = '%s.f%d.items' % (prefix, F + 1)
        cnt = collections.Counter()
        if os.path.exists(path):
            tmap = {1: 'TRI', 2: 'QUAD', 3: 'LINE', 4: 'RECT', 5: 'FILL', 6: 'COPY', 7: 'LOAD'}
            for line in open(path):
                m = re.search(r'type=(\d+)', line)
                if m:
                    cnt[tmap.get(int(m.group(1)), '?')] += 1
        out[F] = dict(cnt)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--from', dest='f0', type=int, required=True)
    ap.add_argument('--to', dest='f1', type=int, required=True)
    ap.add_argument('--port', type=int, default=4440)
    ap.add_argument('--run-dir')
    ap.add_argument('--script', default=os.path.join(TOOLS, 'scripts', 'boot_fight_a.json'))
    args = ap.parse_args()
    frames = list(range(args.f0, args.f1 + 1))
    events = [(f, tuple(n), d) for f, n, d in json.load(open(args.script))]
    rd = args.run_dir or runlib.new_run_dir()
    os.makedirs(os.path.join(rd, 'enh'), exist_ok=True)
    ref = ref_side(rd, args.port, events, frames)
    nat = native_side(rd, args.port + 1, events, frames)
    rows = []
    incomplete = []
    for F in frames:
        r = ref.get(F, {})
        n = nat.get(F, {})
        if 'error' in r:
            continue
        diff = {k: (r.get(k, 0), n.get(k, 0)) for k in CLASS if r.get(k, 0) != n.get(k, 0)}
        rows.append({'frame': F, 'ref': r, 'native': n, 'diff': diff})
        if diff:
            incomplete.append(F)
    summary = {'frames': len(rows), 'frames_with_class_mismatch': len(incomplete),
               'first_mismatch': incomplete[:10], 'processes_left': runlib.none_left()}
    json.dump({'summary': summary, 'rows': rows}, open(os.path.join(rd, 'stream_compare.json'), 'w'), indent=1)
    print('run', rd)
    print(json.dumps(summary))
    for row in rows[:40]:
        if row['diff']:
            print('frame %d mismatch (ring vs stream): %s' % (row['frame'], row['diff']))


if __name__ == '__main__':
    main()
