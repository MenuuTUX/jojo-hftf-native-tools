"""Run-directory and process helpers for Phase 1 measurements (nothing here edits project sources).

    from runlib import new_run_dir, Game
    rd = new_run_dir()                       # runs/phase1-NNN, never reuses or overwrites a directory
    g = Game(rd, 'ref', env={}, port=4371)   # build-tools binary, headless, debug server on the port
    g.start(); g.call('frame'); g.stop()

Rules kept by this module: every run gets a new directory; a started game is always killed in stop() and by atexit;
the REFERENCE run passes no JOJO_* variable (env is rebuilt from the parent environment with every JOJO_* removed).
"""
import os, sys, json, time, socket, shutil, subprocess, atexit, signal, fcntl

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..'))               # ps1-port
RUNS = os.path.join(ROOT, 'runs')
BUILD = os.path.join(ROOT, 'JoJoPS1', 'build-tools')
BINARY = os.path.join(BUILD, 'JoJoPS1')
OLD_BINARY = os.path.join(RUNS, 'phase0-002', 'JoJoPS1')       # pre-Phase-1 binary, kept as the gold reference
SEED_DIR = os.path.join(RUNS, 'phase1-001')                     # source of bios/, assets/, mods/, game.toml, ...
BTN = dict(select=0, l3=1, r3=2, start=3, up=4, right=5, down=6, left=7, l2=8, r2=9, l1=10, r1=11, tri=12, circle=13, cross=14, square=15)


def mask(*names):
    """PS1 pad word: active low."""
    m = 0xFFFF
    for n in names: m &= ~(1 << BTN[n])
    return m


def new_run_dir(prefix='phase1'):
    """Atomic: concurrent runs (several agents) each get their own directory."""
    n = 1
    while True:
        d = os.path.join(RUNS, '%s-%03d' % (prefix, n))
        try:
            os.makedirs(d); return d
        except FileExistsError:
            n += 1


def stage_config(rd):
    """Copy the fixed configuration (bios, assets, mods, game.toml, input.ini) into a run directory; saves are made per game by Game."""
    for name in ('bios', 'assets', 'mods'):
        if not os.path.exists(os.path.join(rd, name)): shutil.copytree(os.path.join(SEED_DIR, name), os.path.join(rd, name))
    for name in ('game.toml', 'game_options.toml', 'input.ini'):
        if not os.path.exists(os.path.join(rd, name)): shutil.copy(os.path.join(SEED_DIR, name), os.path.join(rd, name))


class Dbg:
    """Client for the psxrecomp debug server (JSON lines over TCP). Each call opens its own connection (replies may span lines)."""
    def __init__(s, port): s.port = port
    def call(s, cmd, **kw):
        sock = socket.create_connection(('127.0.0.1', s.port), timeout=120); buf = ''
        sock.sendall((json.dumps(dict(cmd=cmd, **kw)) + '\n').encode()); dec = json.JSONDecoder()
        try:
            while True:
                try:
                    obj, _ = dec.raw_decode(buf.lstrip()); return obj
                except ValueError:
                    chunk = sock.recv(1 << 20)
                    if not chunk: raise EOFError('debug server closed the connection')
                    buf += chunk.decode()
        finally:
            sock.close()
    def frame(s):
        last = None
        for _ in range(50):
            try:
                last = s.call('frame')
            except (EOFError, OSError) as e:   # the server can drop a connection while the guest is busy (boot)
                last = e; time.sleep(0.1); continue
            if isinstance(last, dict) and 'frame' in last: return last['frame']
            time.sleep(0.1)
        raise RuntimeError('debug server gave no frame in 50 tries: %r' % (last,))
    def ram(s, addr, n):
        r = s.call('read_ram', addr=addr, len=n); return bytes.fromhex(r.get('hex') or r['data'])


_LIVE = []
def _reap():
    for g in list(_LIVE): g.kill()
atexit.register(_reap)


class Game:
    def __init__(s, rd, name, env=None, port=4371, binary=None, extra_args=(), saves_from=None):
        rd = os.path.abspath(rd)   # the game runs with cwd = its run dir, so every path handed to it must be absolute
        s.rd, s.name, s.port = rd, name, port
        s.binary = binary or BINARY
        s.dir = os.path.join(rd, name); os.makedirs(s.dir, exist_ok=True)
        stage_config(s.dir)
        s.saves = os.path.join(s.dir, 'saves')
        if not os.path.exists(s.saves):
            if saves_from: shutil.copytree(saves_from, s.saves)
            else: os.makedirs(s.saves)
        # REFERENCE rule: nothing from the parent environment that starts with JOJO_ is passed on; the caller's env is the only source.
        e = {k: v for k, v in os.environ.items() if not k.startswith('JOJO_')}
        e['PSX_DEBUG_FMV_QUIET'] = '0'
        # Native saves default to the user's ~/Library/Application Support/JoJo HFTF; a test run must never write there.
        e['JOJO_SAVE_DIR'] = os.path.join(s.dir, 'jojo_saves')
        e.update(env or {})
        s.env, s.extra, s.proc, s.log = e, list(extra_args), None, os.path.join(s.dir, 'run.log')
        s.dbg = Dbg(port)
    def start(s, timeout=120):
        cmd = [s.binary, '--headless', '--debug-port', str(s.port), '--memcard-dir', s.saves] + s.extra
        s.logf = open(s.log, 'wb')
        # The runtime rewrites <binary dir>/mods/state.toml (via state.toml.tmp) at every launch, so games of one binary started at
        # the same time fail with "cannot publish state". Launches of one binary are serialized until the debug server answers.
        lock = open(os.path.join(os.path.dirname(os.path.abspath(s.binary)), '.jojo_launch.lock'), 'w')
        fcntl.flock(lock, fcntl.LOCK_EX)
        try:
            s.proc = subprocess.Popen(cmd, cwd=s.dir, env=s.env, stdout=s.logf, stderr=subprocess.STDOUT, start_new_session=True)
            _LIVE.append(s)
            t0 = time.time()
            while time.time() - t0 < timeout:
                if s.proc.poll() is not None: raise RuntimeError('game exited early (see %s)' % s.log)
                try:
                    s.dbg.call('ping'); return
                except Exception:
                    time.sleep(0.3)
            raise RuntimeError('debug server did not come up (see %s)' % s.log)
        finally:
            fcntl.flock(lock, fcntl.LOCK_UN); lock.close()
    def call(s, cmd, **kw): return s.dbg.call(cmd, **kw)
    def frame(s): return s.dbg.frame()
    def wait_frame(s, target, timeout=1800, poll=0.05):
        t0 = time.time()
        while True:
            f = s.frame()
            if f >= target: return f
            if time.time() - t0 > timeout: raise TimeoutError('frame %d not reached (at %d)' % (target, f))
            if s.proc.poll() is not None: raise RuntimeError('game exited (see %s)' % s.log)
            time.sleep(poll)
    def stop(s):
        try: s.call('quit')
        except Exception: pass
        t0 = time.time()
        while s.proc and s.proc.poll() is None and time.time() - t0 < 15: time.sleep(0.2)
        s.kill()
    def kill(s):
        if s.proc and s.proc.poll() is None:
            try: os.killpg(s.proc.pid, signal.SIGKILL)
            except Exception: s.proc.kill()
            s.proc.wait()
        if s in _LIVE: _LIVE.remove(s)
        try: s.logf.close()
        except Exception: pass


def none_left():
    """True when no JoJoPS1 process is running (the check the working rules ask for)."""
    r = subprocess.run(['pgrep', '-fl', 'JoJoPS1'], capture_output=True, text=True)
    return [l for l in r.stdout.splitlines() if 'pgrep' not in l and 'runlib' not in l]
