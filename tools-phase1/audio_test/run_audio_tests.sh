#!/bin/bash
# Phase 1 audio tests: build the platform audio sources and the three test
# programs, run them over every file under extracted/, cross-check the VAB
# census in Python, and keep every log in a new runs/phase1-audio-<timestamp>/.
#
#   tools-phase1/audio_test/run_audio_tests.sh
#
# Nothing is written outside runs/phase1-audio-<timestamp>/.
set -u

HERE="$(cd "$(dirname "$0")" && pwd)"
ROOT="$(cd "$HERE/../.." && pwd)"
TS="$(date +%Y%m%d-%H%M%S)"
RUN="$ROOT/runs/phase1-audio-$TS"
PLAT=("$ROOT/platform/audio_adpcm.c" "$ROOT/platform/audio_vab.c" "$ROOT/platform/audio_mix.c")
CFLAGS=(-std=c99 -O2 -Wall -Wextra -I "$ROOT/platform")
export PATH=/opt/homebrew/bin:$PATH

mkdir "$RUN" || { echo "could not create $RUN" >&2; exit 2; }
echo "run directory: $RUN"

status=0
for t in test_adpcm_vs_ref test_vab_census test_mix_unit; do
    if ! clang "${CFLAGS[@]}" -o "$RUN/$t" "$HERE/$t.c" "${PLAT[@]}" > "$RUN/build_$t.log" 2>&1; then
        echo "BUILD FAIL $t (see build_$t.log)"
        status=1
    else
        echo "built $t (warnings: $(wc -l < "$RUN/build_$t.log" | tr -d ' ') lines)"
    fi
done
[ "$status" -eq 0 ] || exit "$status"

find "$ROOT/extracted" -type f -print0 | sort -z > "$RUN/file_list.z"
FILES=()
while IFS= read -r -d '' f; do FILES+=("$f"); done < "$RUN/file_list.z"
echo "files scanned: ${#FILES[@]}"

# Test (a): ADPCM against the reference decode, sample by sample.
"$RUN/test_adpcm_vs_ref" "${FILES[@]}" > "$RUN/a_adpcm_vs_ref.log" 2>&1
a=$?
echo "(a) adpcm_vs_ref exit=$a: $(tail -1 "$RUN/a_adpcm_vs_ref.log")"

# Test (b): VAB census and sanity numbers.
"$RUN/test_vab_census" "${FILES[@]}" > "$RUN/b_vab_census.log" 2>&1
b=$?
echo "(b) vab_census exit=$b: $(tail -1 "$RUN/b_vab_census.log")"
grep '^VAB ' "$RUN/b_vab_census.log" > "$RUN/b_vab_census_rows.txt"

# Independent Python re-parse of the same banks, compared field by field.
python3 -I "$HERE/crosscheck_vab.py" "$ROOT/extracted" "$RUN/b_vab_census.log" > "$RUN/b_crosscheck.log" 2>&1
bx=$?
echo "(b) crosscheck exit=$bx: $(tail -1 "$RUN/b_crosscheck.log")"

# Test (c): mixer unit checks against hand-computed values.
"$RUN/test_mix_unit" > "$RUN/c_mix_unit.log" 2>&1
c=$?
echo "(c) mix_unit exit=$c: $(tail -1 "$RUN/c_mix_unit.log")"

{
    echo "phase1-audio run $TS"
    echo "adpcm_vs_ref exit=$a"
    echo "vab_census exit=$b"
    echo "crosscheck exit=$bx"
    echo "mix_unit exit=$c"
} > "$RUN/summary.txt"

[ "$a" -eq 0 ] && [ "$b" -eq 0 ] && [ "$bx" -eq 0 ] && [ "$c" -eq 0 ] || status=1
echo "overall: $([ "$status" -eq 0 ] && echo PASS || echo FAIL)"
exit "$status"
