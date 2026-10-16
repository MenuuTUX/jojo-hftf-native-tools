"""Minimal single-side run for hang hunting: no function filters, no write trace, only JOJO_STATE_LOG. The frame counter is polled at most
once every 5 seconds. If the frame stops advancing for 60 seconds, the game is sampled (macOS sample, read-only) and left running so the
caller can read the state; the caller kills it by PID.

    python3 -I save_test/minimal_run.py --run-dir <dir> --name enh --binary <abs> --script <json> --frames N --port P --env K=V ...
"""
import argparse, json, os, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__)); TOOLS = os.path.dirname(HERE); sys.path.insert(0, TOOLS)
import runlib, routes

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--run-dir', required=True); ap.add_argument('--name', required=True); ap.add_argument('--binary', required=True)
    ap.add_argument('--script', required=True); ap.add_argument('--frames', type=int, required=True); ap.add_argument('--port', type=int, required=True)
    ap.add_argument('--env', nargs='*', default=[])
    a = ap.parse_args()
    env = dict(kv.split('=', 1) for kv in a.env)
    events = [(f, tuple(n), d) for f, n, d in json.load(open(a.script))]
    g = runlib.Game(a.run_dir, a.name, env=env, port=a.port, binary=a.binary)
    g.start()
    out = {'stuck': False}
    try:
        routes.install(g, events, first_frame=1000)
        g.call('turbo', enabled=1)
        last, last_t = -1, time.time()
        while True:
            time.sleep(5)
            try:
                f = g.call('frame').get('frame')
            except Exception as ex:
                f = None; out['poll_error'] = repr(ex)
            if f is not None:
                if f != last: last, last_t = f, time.time()
                out['frame'] = f
                if f >= a.frames: break
            if time.time() - last_t > 60:
                out['stuck'] = True; out['stuck_frame'] = last
                out['pid'] = g.proc.pid
                # sample the stuck process (read-only macOS tool), keep the game alive for inspection
                try:
                    subprocess.run(['sample', str(g.proc.pid), '5', '-file', os.path.join(a.run_dir, a.name, 'hang.sample.txt')],
                                   timeout=60, capture_output=True)
                except Exception as ex:
                    out['sample_error'] = repr(ex)
                break
            if g.proc.poll() is not None:
                out['exited'] = g.proc.returncode; break
    finally:
        out['end_frame'] = out.get('frame')
        if not out['stuck']:
            g.stop()
        json.dump(out, open(os.path.join(a.run_dir, a.name, 'minimal.json'), 'w'), indent=1)
        print(json.dumps(out))

if __name__ == '__main__':
    main()
