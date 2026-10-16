"""State-driven autopilot for the save acceptance (headless, one runtime at a time).

    python3 -I save_test/autopilot.py --run-dir <dir> --name ref|enh --binary <abs> --port P --frames N [--env K=V ...]
        [--script scripts/saves_storyA_prompt.json --route-until 14000 --pokes <file>]

1. Installs the frame-keyed route of the script up to --route-until (menus and the first fight; the game follows it as recorded).
2. After the route, polls the game every --poll frames (default 50) and reads the save-prompt words (Capcom UI, see
   PHASE1 notes): byte 0x80066C48 is 9 while the DATA SAVE? prompt (0x80015DC0) is on screen, the halfword 0x80066C4C is its step.
   While the prompt is on screen it presses cross (active-low mask, 3 frames) at most once per --press-gap frames (default 150).
   Cross on the prompt is the SAVE choice (cursor starts on SAVE). The save job then asks for a confirmation with cross as well,
   so the same press repeats until the card write has happened or the end frame is reached.
3. Writes <run-dir>/<name>/autopilot.json (poll log: frame, prompt byte, step, presses) and stops the game with quit
   (the reference card image is written at quit). A stalled game (frame not advancing for 60 s) is sampled with macOS sample
   and left running for the caller to inspect; the caller kills it by PID.
"""
import argparse, json, os, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__)); TOOLS = os.path.dirname(HERE); sys.path.insert(0, TOOLS)
import runlib, routes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--run-dir', required=True); ap.add_argument('--name', required=True); ap.add_argument('--binary', required=True)
    ap.add_argument('--port', type=int, required=True); ap.add_argument('--frames', type=int, required=True)
    ap.add_argument('--script', default=os.path.join(TOOLS, 'scripts', 'saves_storyA_prompt.json'))
    ap.add_argument('--route-until', type=int, default=14000); ap.add_argument('--poll', type=int, default=50)
    ap.add_argument('--press-gap', type=int, default=150); ap.add_argument('--env', nargs='*', default=[])
    a = ap.parse_args()
    env = dict(kv.split('=', 1) for kv in a.env)
    events = [(f, tuple(n), d) for f, n, d in json.load(open(a.script)) if f < a.route_until]
    g = runlib.Game(a.run_dir, a.name, env=env, port=a.port, binary=a.binary)
    log = {'polls': [], 'presses': [], 'stuck': False}
    g.start()
    try:
        routes.install(g, events, first_frame=1000)
        g.call('turbo', enabled=1)
        last_poll = -10**9; last_press = -10**9; frame = 0; t_frame = time.time()
        while frame < a.frames:
            time.sleep(0.5)
            try:
                frame = g.call('frame')['frame']
            except Exception:
                continue
            if time.time() - t_frame > 60 and frame == (log['polls'][-1]['frame'] if log['polls'] else -1):
                log['stuck'] = True; log['stuck_frame'] = frame; log['pid'] = g.proc.pid
                try:
                    subprocess.run(['sample', str(g.proc.pid), '5', '-file', os.path.join(a.run_dir, a.name, 'hang.sample.txt')],
                                   timeout=60, capture_output=True)
                except Exception as ex:
                    log['sample_error'] = repr(ex)
                break
            if frame - last_poll < a.poll:
                continue
            last_poll = frame
            try:
                ram = g.dbg.ram(0x80066C48, 8)
                cursor = g.dbg.ram(0x800791F9, 1)[0]
            except Exception:
                continue
            prompt, step = ram[0], int.from_bytes(ram[4:6], 'little')
            fight = g.dbg.ram(0x800CDD50 + 0x16A, 2) + g.dbg.ram(0x800CE0E0 + 0x16A, 2) + g.dbg.ram(0x800CDD55, 1) + g.dbg.ram(0x800CE0E5, 1)
            p1life = int.from_bytes(fight[0:2], 'little', signed=True); p2life = int.from_bytes(fight[2:4], 'little', signed=True)
            p1st, p2st = fight[4], fight[5]
            in_fight = (p1st == 1 and p2st == 1 and p2life > 0)
            if 15900 <= frame <= 16200:   # snapshots of the write buffer around the write issue (ref 16033, see trace)
                try:
                    open(os.path.join(a.run_dir, a.name, 'snap_%d.bin' % frame), 'wb').write(g.dbg.ram(0x80077EC4, 8192))
                except Exception as ex:
                    log['snap_error'] = repr(ex)
            log['polls'].append({'frame': frame, 'prompt_byte': prompt, 'step': step, 'cursor': cursor,
                                 'p1life': p1life, 'p2life': p2life, 'p1st': p1st, 'p2st': p2st})
            if frame >= a.route_until and prompt != 9 and in_fight:
                # KO the opponent: life 0 and KO state 2, as writes (identical in both builds)
                for addr, val in ((0x800CE24A, 0), (0x800CE24B, 0), (0x800CE0E5, 2)):
                    g.call('write_ram', addr='0x%08X' % addr, val='0x%02X' % val)
                log['ko_writes'] = log.get('ko_writes', 0) + 1
            elif frame >= a.route_until and prompt != 9 and frame - last_press >= 100:
                # result, continue and story screens: mash cross (never during a fight)
                g.call('press', buttons=runlib.mask('cross'), frames=3)
                last_press = frame
                log['presses'].append(('mash', frame))
            if prompt == 9 and frame - last_press >= a.press_gap and frame >= a.route_until:
                # SAVE is cursor index 0 on the prompt; move the cursor up until it is there, then confirm with cross
                if cursor == 1:
                    g.call('press', buttons=runlib.mask('up'), frames=3); log['presses'].append(('up', frame, cursor))
                else:
                    g.call('press', buttons=runlib.mask('cross'), frames=3); log['presses'].append(('cross', frame, cursor))
                last_press = frame
            t_frame = time.time()
    finally:
        if not log['stuck']:
            try:  # capture the save job's write buffer (job+0x2C, 8192 bytes) and the job struct before quitting
                buf = g.dbg.ram(0x80077EC4, 8192)
                open(os.path.join(a.run_dir, a.name, 'buffer_0x80077EC4.bin'), 'wb').write(buf)
                job = g.dbg.ram(0x80077E98, 0x40)
                open(os.path.join(a.run_dir, a.name, 'job_0x80077E98.bin'), 'wb').write(job)
                log['job_capture'] = True
                try:  # the emulated card as it is now (the reference writes its .mcd only at a clean quit)
                    r = g.call('card_buffer_dump', slot=0, offset=0, len=0x20000)
                    if r.get('ok'):
                        open(os.path.join(a.run_dir, a.name, 'card0_live.mcd'), 'wb').write(bytes.fromhex(r['hex']))
                        log['card_live'] = True
                except Exception as ex:
                    log['card_live_error'] = repr(ex)
                try:
                    log['counts'] = g.call('jojo', op='counts').get('result', {}).get('devices')
                except Exception as ex:
                    log['counts_error'] = repr(ex)
            except Exception as ex:
                log['capture_error'] = repr(ex)
            g.stop()
        log['end_frame'] = frame
        json.dump(log, open(os.path.join(a.run_dir, a.name, 'autopilot.json'), 'w'), indent=1)
        print(json.dumps({'end_frame': frame, 'stuck': log['stuck'], 'presses': len(log['presses']), 'polls': len(log['polls'])}))


if __name__ == '__main__':
    main()
