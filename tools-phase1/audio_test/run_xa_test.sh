#!/bin/bash
# XA-ADPCM bit-exact test: platform/audio_xa.c against the runtime decode in psxrecomp/runtime/src/cdrom.c.
#
#   tools-phase1/audio_test/run_xa_test.sh
#
# The runtime lines are cut out of cdrom.c at run time (no copy is kept here), so the comparison is with the
# runtime's own text. Every log and the cut segment go to a new runs/phase1-audioxa-<timestamp>/ directory.
set -u

HERE="$(cd "$(dirname "$0")" && pwd)"
ROOT="$(cd "$HERE/../.." && pwd)"
TS="$(date +%Y%m%d-%H%M%S)"
RUN="$ROOT/runs/phase1-audioxa-$TS"
RT_SRC="$ROOT/JoJoPS1/psxrecomp/runtime/src/cdrom.c"
XA_DIR="$ROOT/extracted_xa"
CFLAGS=(-std=c99 -O2 -Wall -Wextra -Wno-unused-function -I "$ROOT/platform")
export PATH=/opt/homebrew/bin:$PATH

mkdir "$RUN" || { echo "could not create $RUN" >&2; exit 2; }
echo "run directory: $RUN"

awk '/^static int16_t clamp16_cd/{p=1} /Always-on XA zero-run scanner/{p=0} p' "$RT_SRC" > "$RUN/rt_xa_segment.inc"
echo "runtime segment lines: $(wc -l < "$RUN/rt_xa_segment.inc" | tr -d ' ')"
shasum -a 256 "$RT_SRC" "$RUN/rt_xa_segment.inc" > "$RUN/source_hashes.txt"

status=0
if ! clang "${CFLAGS[@]}" -I "$RUN" -o "$RUN/test_xa_vs_runtime" "$HERE/test_xa_vs_runtime.c" \
        "$HERE/xa_runtime_side.c" "$ROOT/platform/audio_xa.c" > "$RUN/build.log" 2>&1; then
    echo "BUILD FAIL (see $RUN/build.log)"
    exit 1
fi
echo "build warnings: $(wc -l < "$RUN/build.log" | tr -d ' ') lines"

"$RUN/test_xa_vs_runtime" "$XA_DIR" > "$RUN/xa_vs_runtime.log" 2>&1
status=$?
cat "$RUN/xa_vs_runtime.log"
echo "exit=$status" >> "$RUN/xa_vs_runtime.log"
exit "$status"
