import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '../..'))   # repo root
"""Boot-to-1470 CD timeline per configuration: ReadN frames, ready-start frames, and the XA restart (SeekL of LBA 0x21B6F)."""
import os, sys
sys.path.insert(0, _REPO + '/tools-phase1')
import runlib
BIN = _REPO + '/JoJoPS1/build-gpu/JoJoPS1'
rd = runlib.new_run_dir(); print('run', rd, flush=True)
port = int(sys.argv[1]) if len(sys.argv) > 1 else 4600
for piece in sys.argv[2:] or ['none', 'cd', 'pad,cd,audio', 'all']:
    env = {'JOJO_TRACE': 'calls.trace'}
    if piece != 'none': env['JOJO_PHASE1'] = piece
    name = piece.replace(',', '+')
    g = runlib.Game(rd, name, env=env, port=port, binary=BIN); port += 1
    g.start()
    try:
        g.call('turbo', enabled=1)
        g.wait_frame(1475, timeout=900)
    finally:
        g.stop()
    readn, ready, restart = [], [], []
    for l in open(os.path.join(rd, name, 'calls.trace')):
        f = l.split()
        if len(f) < 5: continue
        fr = int(f[0])
        if f[1] == '80049824' and f[4] == '00000006' and (not readn or readn[-1] != fr): readn.append(fr)
        if f[1] == '8004D280' and f[2] == '800182D4' and (not ready or ready[-1] != fr): ready.append(fr)
        if f[1] == '8004CB80' and f[2] == '00021B6F' and (not restart or restart[-1] != fr): restart.append(fr)
    print(piece, 'ReadN', readn[:7], 'ready', ready[:7], 'restart', restart[:3], flush=True)
