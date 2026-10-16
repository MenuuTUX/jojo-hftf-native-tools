"""Frame-keyed input routes for the debug server's input_route_* commands (one step per guest vblank, consumed per vblank, so the same
script presses the same frames in every run).

    events = [(frame, ('start',), 6), (frame2, ('cross', 'down'), 4), ...]   # absolute vblank, buttons, duration in frames
    install(game, events)                                                  # fills the route and starts it at frame 400

Buttons are names from runlib.BTN; the pad word is active low (runlib.mask)."""
import os
import runlib

def rle(events, first_frame=400):
    """Events must not overlap (a later one starts after the earlier one ends). Returns [(frames, pad_word)] covering frame >= first_frame."""
    steps = []; cur = first_frame
    for f, names, dur in sorted(events, key=lambda e: e[0]):
        if f < cur: raise ValueError('overlapping route events at frame %d (previous ends at %d)' % (f, cur))
        if f > cur: steps.append((f - cur, 0xFFFF))
        steps.append((dur, runlib.mask(*names))); cur = f + dur
    return steps

def install(game, events, first_frame=int(os.environ.get('JOJO_ROUTE_FIRST_FRAME', '1500'))):   # a long route (monkey, ~3,500 steps) needs more frames to install
    """first_frame: the route starts at this vblank. The debug server has no pause command, so install while the game is still early (before turbo is switched
    on): the TCP round trips then take far fewer frames than first_frame. The install fails if the game got too close, instead of silently starting late."""
    now = game.frame()
    if now >= first_frame - 5: raise RuntimeError('route start frame %d is not in the future (game is at %d)' % (first_frame, now))
    steps = rle(events, first_frame)
    if len(steps) > 4000: raise ValueError('route has %d steps (limit 4096)' % len(steps))
    game.call('input_route_clear')
    for frames, word in steps: game.call('input_route_append', frames=frames, buttons=word)
    res = game.call('input_route_start', at_frame=first_frame)
    done = game.frame()
    if done >= first_frame: raise RuntimeError('route install finished at frame %d, after the start frame %d: the route would start late' % (done, first_frame))
    return res

def end_frame(events): return max(f + d for f, _, d in events)
