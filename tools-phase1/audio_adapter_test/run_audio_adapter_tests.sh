#!/bin/bash
# Phase 1 libsnd/libspu adapter tests: builds the platform SEQ player, the
# adapter syntax check and the two test programs, cross-checks the SEQ player
# against the independent Python reader, runs the adapter on real VABs from
# extracted/, and keeps every log in a new runs/phase1-audioadapter-<timestamp>/.
#
#   tools-phase1/audio_adapter_test/run_audio_adapter_tests.sh
#
# Nothing is written outside that run directory. The game, ninja and cmake are not run.
set -u

HERE="$(cd "$(dirname "$0")" && pwd)"
ROOT="$(cd "$HERE/../.." && pwd)"
TS="$(date +%Y%m%d-%H%M%S)"
RUN="$ROOT/runs/phase1-audioadapter-$TS"
RT="$ROOT/JoJoPS1/psxrecomp/runtime/include"
export PATH=/opt/homebrew/bin:$PATH

mkdir "$RUN" || { echo "could not create $RUN" >&2; exit 2; }
echo "run directory: $RUN"
status=0
note() { echo "$1" | tee -a "$RUN/summary.txt"; }

# 1. platform SEQ player and its C test
clang -std=c99 -O2 -Wall -Wextra -I "$ROOT/platform" -o "$RUN/test_audio_seq" \
    "$HERE/test_audio_seq.c" "$ROOT/platform/audio_seq.c" > "$RUN/build_test_audio_seq.log" 2>&1 \
    && note "build test_audio_seq: ok (warnings: $(wc -l < "$RUN/build_test_audio_seq.log" | tr -d ' ') lines)" \
    || { note "build test_audio_seq: FAIL"; status=1; }

# 2. Python reference: fixture, count, and a scan of the extracted folder for pQES
python3 -I "$HERE/seq_ref_parse.py" fixture "$RUN/fixture.seq" > "$RUN/fixture_write.log" 2>&1
python3 -I "$HERE/seq_ref_parse.py" count "$RUN/fixture.seq" > "$RUN/seq_python_count.txt" 2>&1
python3 -I "$HERE/seq_ref_parse.py" scan "$ROOT/extracted" > "$RUN/pqes_scan_extracted.txt" 2>&1
python3 -I "$HERE/seq_ref_parse.py" scan "$ROOT/extracted_xa" > "$RUN/pqes_scan_extracted_xa.txt" 2>&1
REAL=$(grep -E "^\S+ offset=" "$RUN/pqes_scan_extracted.txt" | sed -E 's/ offset=.*//' | sed "s#^#$ROOT/extracted/#")
note "pQES hits in extracted/ and extracted_xa/: $(tail -1 "$RUN/pqes_scan_extracted.txt" | sed 's/pQES hits //') and $(tail -1 "$RUN/pqes_scan_extracted_xa.txt" | sed 's/pQES hits //')"

# 3. run the SEQ test on the fixture (and on any real pQES file found)
"$RUN/test_audio_seq" "$RUN/fixture.seq" $REAL > "$RUN/seq_c_run.txt" 2>&1
seq_rc=$?
note "test_audio_seq exit=$seq_rc ($(tail -1 "$RUN/seq_c_run.txt"))"
[ $seq_rc -eq 0 ] || status=1

# 4. C and Python must agree on every count and the length
KEYS='^(note_on|note_off|program|control|pitch_bend|tempo|end|events|total_ticks|end_us) '
grep -E "$KEYS" "$RUN/seq_c_run.txt" | head -10 > "$RUN/seq_c_keys.txt"
grep -E "$KEYS" "$RUN/seq_python_count.txt" > "$RUN/seq_py_keys.txt"
if diff -u "$RUN/seq_py_keys.txt" "$RUN/seq_c_keys.txt" > "$RUN/seq_c_vs_python.diff"; then
    note "SEQ counts: C player and Python reader agree on $(wc -l < "$RUN/seq_c_keys.txt" | tr -d ' ') values"
else
    note "SEQ counts: MISMATCH (see seq_c_vs_python.diff)"; status=1
fi

# 5. adapter syntax check against the runtime headers (the build compiles the same flags)
clang -std=c99 -fsyntax-only -Wall -Wextra -I "$RT" -I "$ROOT/hybrid" -I "$ROOT/platform" \
    "$ROOT/hybrid/jojo_audio.c" > "$RUN/syntax_jojo_audio.log" 2>&1 \
    && note "syntax hybrid/jojo_audio.c: ok (warnings: $(wc -l < "$RUN/syntax_jojo_audio.log" | tr -d ' ') lines)" \
    || { note "syntax hybrid/jojo_audio.c: FAIL"; status=1; }

# 6. adapter native run on real VABs (harness includes jojo_audio.c and stubs the runtime)
clang -std=c99 -O1 -Wall -Wextra -I "$RT" -I "$ROOT/hybrid" -I "$ROOT/platform" -o "$RUN/test_audio_adapter" \
    "$HERE/test_audio_adapter.c" "$ROOT/platform/audio_adpcm.c" "$ROOT/platform/audio_vab.c" "$ROOT/platform/audio_mix.c" \
    -lm > "$RUN/build_test_audio_adapter.log" 2>&1 \
    && note "build test_audio_adapter: ok (warnings: $(wc -l < "$RUN/build_test_audio_adapter.log" | tr -d ' ') lines)" \
    || { note "build test_audio_adapter: FAIL"; status=1; }
for bank in P/S_ALE.PAC P/COMMON.PAC P/S_YJO2.PAC P/S_KAK.PAC; do
    log="$RUN/adapter_$(echo "$bank" | tr '/.' '__').txt"
    "$RUN/test_audio_adapter" "$ROOT/extracted/$bank" > "$log" 2>&1
    rc=$?
    note "adapter run $bank: exit=$rc ($(tail -1 "$log"), $(grep -c '^ok' "$log") ok, $(grep -c '^FAIL' "$log") FAIL)"
    [ $rc -eq 0 ] || status=1
done

# 7. VAB census in Python over every extracted file
python3 -I "$HERE/vab_ref_census.py" "$ROOT/extracted" > "$RUN/vab_census_python.txt" 2>&1
note "VAB census (python): $(grep '^banks' "$RUN/vab_census_python.txt") | $(grep '^totals' "$RUN/vab_census_python.txt")"

note "overall status: $status (0 = all checks passed)"
exit $status
