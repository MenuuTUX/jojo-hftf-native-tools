#!/bin/sh
# libgte adapter differential test (hybrid/jojo_gte.c vs the original SLUS_010.60 code run by the MIPS oracle).
# Builds with clang, runs, and keeps the evidence in a new PS1/runs/phase1-gteadapter-<UTC timestamp>/ directory.
# usage: sh run.sh [cases per function, default 120000] [seed hex, default 20261013]
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
PS1=$(cd "$HERE/../.." && pwd)
CASES=${1:-120000}
SEED=${2:-20261013}
TS=$(date -u +%Y%m%dT%H%M%SZ)
RUN="$PS1/runs/phase1-gteadapter-$TS"
mkdir -p "$RUN/bin"
export PATH=/opt/homebrew/bin:$PATH

python3 -I "$HERE/prep_image.py" "$RUN/ram_slus.bin" "$RUN/text.env" > "$RUN/prep.log"
. "$RUN/text.env"

clang -std=c99 -O2 -Wall -Wextra -Wno-unused-parameter \
    -I "$HERE/stub" -I "$PS1/hybrid" -I "$PS1/platform" \
    "$HERE/gte_adapter_test.c" "$HERE/stub_core.c" "$HERE/mips_oracle_cop2.c" \
    "$PS1/hybrid/jojo_gte.c" "$PS1/platform/plat_gte.c" \
    -o "$RUN/bin/gte_adapter_test" > "$RUN/build.log" 2>&1

(cd "$PS1" && shasum -a 256 hybrid/jojo_gte.c platform/plat_gte.c hybrid/jojo_guest.h hybrid/jojo_core.h \
    tools-phase1/gte_adapter_test/*.c tools-phase1/gte_adapter_test/*.py tools-phase1/gte_adapter_test/run.sh \
    tools-phase1/gte_adapter_test/stub/*.h tools-phase0/mips.py tools-phase0/disc.py) > "$RUN/sha256.txt"

set +e
"$RUN/bin/gte_adapter_test" "$RUN/ram_slus.bin" "$TEXT_LO" "$TEXT_HI" "$CASES" "$SEED" > "$RUN/run.log" 2>&1
RC=$?
set -e
grep '^RESULT ' "$RUN/run.log" | sed 's/^RESULT //' > "$RUN/results.jsonl"
grep -v '^RESULT ' "$RUN/run.log" > "$RUN/summary.txt" || true
echo "exit=$RC" >> "$RUN/summary.txt"
cat "$RUN/summary.txt"
echo "evidence: $RUN"
exit "$RC"
