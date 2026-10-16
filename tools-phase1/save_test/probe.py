"""One-side probe for the save work: runs a single build with a frame-keyed route, arms the runtime's function-entry filter and/or
write-trace ranges at start, then writes the ring contents to JSON in the run directory. Nothing is written outside the run directory.

    python3 -I save_test/probe.py --run-dir <runs/phase1-NNN> --name ref --binary <abs path> --script scripts/saves_long24k.json
        --frames 24000 --port 4400 [--env KEY=VAL ...] [--fn LO:HI ...] [--wt LO:HI ...]

Writes <run-dir>/<name>/probe.json: {fn_entries: [...], wtrace: [...], fn_stats, wtrace_stats, ...}. The game is always stopped and checked."""
import argparse, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); TOOLS = os.path.dirname(HERE); sys.path.insert(0, TOOLS)
import runlib, routes

def parse_env(items):
    e = {}
    for it in items or []:
        k, v = it.split('=', 1); e[k] = v
    return e

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--run-dir', required=True); ap.add_argument('--name', required=True)
    ap.add_argument('--binary', required=True); ap.add_argument('--script', required=True)
    ap.add_argument('--frames', type=int, required=True); ap.add_argument('--port', type=int, default=4400)
    ap.add_argument('--env', nargs='*', default=[]); ap.add_argument('--fn', nargs='*', default=[]); ap.add_argument('--wt', nargs='*', default=[])
    ap.add_argument('--fn-count', type=int, default=2048); ap.add_argument('--wt-count', type=int, default=2048)
    ap.add_argument('--wt-frames', nargs=2, type=int, default=None, help='frame_lo frame_hi filter for wtrace_dump')
    a = ap.parse_args()
    events = [(f, tuple(n), d) for f, n, d in json.load(open(os.path.join(TOOLS, a.script) if not os.path.isabs(a.script) else a.script))]
    g = runlib.Game(a.run_dir, a.name, env=parse_env(a.env), port=a.port, binary=a.binary)
    out = {}
    try:
        g.start()
        _frame = g.frame
        def _robust_frame(tries=20):
            # the debug server sometimes answers a frame request without the key (seen on the enhanced build); retry instead of failing
            last = None
            for _ in range(tries):
                try:
                    return _frame()
                except KeyError as ex:
                    last = ex
                    import time; time.sleep(0.2)
            raw = g.call('frame')           # log the raw reply of the last attempt so a failure can be read
            with open(os.path.join(a.run_dir, a.name, 'frame_error.txt'), 'a') as fh: fh.write(repr(raw)[:500] + '\n')
            raise last
        g.frame = _robust_frame
        try:
            for spec in a.fn:
                lo, hi = spec.split(':'); out.setdefault('fn_filter', []).append(g.call('fn_filter', lo=lo, hi=hi))
            for spec in a.wt:
                lo, hi = spec.split(':'); out.setdefault('wt_arm', []).append(g.call('wtrace_arm', lo=lo, hi=hi))
            routes.install(g, events, first_frame=1000)  # install needs about 800 real-time frames, see compare_with_pokes.py
            g.call('turbo', enabled=1)
            g.wait_frame(a.frames + 40)
            out['frame_end'] = g.frame()
            out['fn_stats'] = g.call('fn_stats')
            fn_entries = []
            total = int(out['fn_stats'].get('entry_total', 0))
            for spec in a.fn:
                lo, hi = spec.split(':')
                entries, seq = [], 0
                while seq < total:
                    r = g.call('fn_entry_dump', addr_lo=lo, addr_hi=hi, seq_lo=seq, seq_hi=seq + 255, count=256)
                    entries += r.get('entries', [])
                    seq += 256
                fn_entries.append({'range': spec, 'entries': entries})
            out['fn_entries'] = fn_entries
            if a.wt:
                kw = dict(count=a.wt_count)
                if a.wt_frames: kw.update(frame_lo=a.wt_frames[0], frame_hi=a.wt_frames[1])
                out['wtrace_dump'] = g.call('wtrace_dump', **kw)
                out['wtrace_stats'] = g.call('wtrace_stats')
            for key, fn in (('counts', lambda: g.call('jojo', op='counts').get('result')),
                            ('pieces', lambda: g.call('jojo', op='pieces').get('result'))):
                try:
                    out[key] = fn()
                except Exception as ex:          # the debug server closes the socket on some long-run replies; keep the dumps
                    out[key + '_error'] = repr(ex)
        finally:
            g.stop()
    except Exception as ex:
        out['error'] = repr(ex)
    left = runlib.none_left()
    out['processes_left'] = left
    json.dump(out, open(os.path.join(a.run_dir, a.name, 'probe.json'), 'w'), indent=1)
    print(json.dumps({k: (v if k in ('frame_end', 'error', 'processes_left', 'fn_stats', 'wtrace_stats') else type(v).__name__) for k, v in out.items()})[:1500])

if __name__ == '__main__':
    main()
