#!/bin/sh
# Replays every capture listed in ../game/captures.txt against the current build in ONE game boot (states are compared in forked,
# isolated copies, so a hang costs seconds, not a reboot), then banks the result (bank_replay.py).
set -e
CAPS=$(sed 's#^#../runs/#; s#$#/capture.jrs#' ../game/captures.txt | tr '\n' ',' | sed 's/,$//')
out=$(python3 -I replay.py replay --capture "$CAPS" --control ${CONTROL:-native} --stop-blocked --port ${PORT:-4700} 2>&1 | tail -4)
echo "$out"
RUN=$(echo "$out" | grep -oE "^run phase2-[0-9]+" | head -1 | cut -d' ' -f2)
[ "${CONTROL:-native}" = native ] && python3 -I bank_replay.py ../runs/$RUN
exit 0
