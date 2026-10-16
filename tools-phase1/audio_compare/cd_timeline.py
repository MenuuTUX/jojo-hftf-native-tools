"""Condensed libds/Capcom-loader timeline from a cd_trace.py run: one line per frame with the calls that matter
(DsPacket ReadN/SeekL, DsCmd, DsStartReadySystem, DsGetSector, DsEndReadySystem, DsSync, callbacks). Status polls
(DsStatus, DsQLen, DsSysStat, X92C, DsMix) are counted, not listed.
    python3 -I cd_timeline.py <run_dir>/<side>/calls.trace <run_dir>/<side>/callbacks.json [first last]
"""
import json, sys, collections
NAMES = {'80049370': 'DsInit', '800494B4': 'DsReset', '800495E0': 'DsCmd', '80049824': 'DsPacket', '80049BC8': 'DsSync',
         '80049E4C': 'DsFlush', '80049EDC': 'DsSysStat', '80049F28': 'DsQLen', '80049F38': 'DsStatus', '8004CB00': 'DsMix',
         '8004CB20': 'DsGetSector', '8004CB80': 'DsIntToPos', '8004CC84': 'DsPosToInt', '8004D280': 'DsStartRS',
         '8004D304': 'DsEndRS', '8004D368': 'DsRSmode', '8004D820': 'DsSyncCB', '8004D834': 'DsReadyCB', '8004D92C': 'X92C',
         '8004D9F8': 'X9F8'}
LOUD = {'DsPacket', 'DsCmd', 'DsStartRS', 'DsGetSector', 'DsEndRS', 'DsSync', 'DsFlush', 'DsInit', 'DsReset', 'DsReadyCB',
        'DsSyncCB', 'DsRSmode', 'DsIntToPos', 'DsPosToInt'}
trace, cbs = sys.argv[1], sys.argv[2]
first = int(sys.argv[3]) if len(sys.argv) > 3 else 0
last = int(sys.argv[4]) if len(sys.argv) > 4 else 10 ** 9
lines = collections.defaultdict(list); quiet = collections.defaultdict(collections.Counter)
for ln in open(trace):
    x = ln.split()
    if len(x) < 7 or x[1] not in NAMES: continue
    f = int(x[0])
    if not first <= f <= last: continue
    n = NAMES[x[1]]
    if n in LOUD:
        if n == 'DsCmd':
            lines[f].append('Cmd%d(%s)=%d' % (int(x[2], 16), x[3], int(x[6], 16)))
        elif n == 'DsPacket':
            lines[f].append('Pkt%s(lba=%s,cb=%s)=%d' % ('ReadN' if x[4] == '00000006' else 'Seek', x[3], x[5], int(x[6], 16)))
        elif n == 'DsGetSector':
            lines[f].append('GetSector(%s,%s)=%d' % (x[2], x[3], int(x[6], 16)))
        else:
            lines[f].append('%s=%s' % (n, x[6]))
    else:
        quiet[f][n] += 1
for e in json.load(open(cbs))['entries']:
    if first <= e['frame'] <= last:
        lines[e['frame']].append('CB:%s(a0=%s,a2=%s)' % (e['target'][-4:], int(e['a0'], 16), e['a2']))
for f in sorted(set(lines) | set(quiet)):
    polls = ' '.join('%s x%d' % (k, v) for k, v in quiet[f].items())
    print(f, ' '.join(lines[f]), ('[' + polls + ']') if polls else '')
