"""Same-run GPU check: the enhanced build (JOJO_GPU=1) with JOJO_GPU_SHADOW=1 sends every native GPU operation to the runtime's
emulated GPU as well, and compares the two VRAMs at every frame boundary (hybrid/jojo_gpu.c, shadow_compare). Both renderers get
the same commands in the same run, so the comparison has no timing or game-state difference in it.

    python3 -I gpu_compare/shadow_run.py --frames 10000 [--port 4460] [--run-dir DIR] [--dump]

Output: <run>/enh/run.log lines 'jojo-gpu: shadow frame F: N differing pixels, box ...' and the summary line at exit; with --dump
the first 12 differing frames are written as <run>/enh/shadow.f<F>.{nat,ref}.vram."""
import argparse, os, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.join(os.path.dirname(HERE), 'tools-phase1')
sys.path.insert(0, TOOLS)
sys.path.insert(0, os.path.join(TOOLS, 'gpu_compare'))
import runlib, routes
from vram_compare import SCRIPT, ROUTE_START, load_events
BIN = os.path.join(os.path.dirname(TOOLS), 'JoJoPS1', 'build-p2', 'JoJoPS1')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--frames', type=int, default=10000)
    ap.add_argument('--port', type=int, default=4460)
    ap.add_argument('--run-dir')
    ap.add_argument('--dump', action='store_true')
    ap.add_argument('--game', default='', help='JOJO_GAME value')
    ap.add_argument('--pieces', default='gpu', help='comma-separated pieces to switch on (gpu is always on)')
    ap.add_argument('--no-raster', action='store_true', help='negative control: JOJO_GPU_SOFT=0, the native model records draws without rasterising them')
    args = ap.parse_args()
    rd = args.run_dir or runlib.new_run_dir('phase2')
    os.makedirs(os.path.join(rd, 'enh'), exist_ok=True)
    env = {'JOJO_GPU_SHADOW': '1'}
    if args.game: env['JOJO_GAME'] = args.game
    for p in set(args.pieces.split(',')) | {'gpu'}:
        env['JOJO_' + p.strip().upper()] = '1'
    if args.no_raster:
        env['JOJO_GPU_SOFT'] = '0'
    if args.dump:
        env['JOJO_GPU_SHADOW_DUMP'] = os.path.join(rd, 'enh', 'shadow')
    g = runlib.Game(rd, 'enh', env=env, port=args.port, binary=BIN)
    g.start()
    try:
        routes.install(g, load_events(SCRIPT), first_frame=ROUTE_START)
        g.call('turbo', enabled=1)
        g.wait_frame(args.frames, timeout=3600)
    finally:
        g.stop()
    log = open(os.path.join(rd, 'enh', 'run.log'), errors='replace').read().splitlines()
    rows = [l for l in log if 'jojo-gpu: shadow' in l]
    print('run', rd)
    print('\n'.join(rows[:40]))
    if len(rows) > 40:
        print('...', len(rows) - 41, 'more')
        print(rows[-1])


if __name__ == '__main__':
    main()
