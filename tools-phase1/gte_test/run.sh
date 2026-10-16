#!/bin/bash
set -euo pipefail

HERE="$(cd "$(dirname "$0")" && pwd)"
PORT_ROOT="$(cd "$HERE/../.." && pwd)"
REPO_ROOT="$(cd "$PORT_ROOT/.." && pwd)"
RUNTIME="$PORT_ROOT/JoJoPS1/psxrecomp/runtime"
BUILD_DIR="$(mktemp -d "${TMPDIR:-/tmp}/jojo-gte-test.XXXXXX")"
RUNS_DIR="$PORT_ROOT/runs"
RUN_STAMP="$(date -u +%Y%m%dT%H%M%SZ)-$$"
RUN_DIR="$RUNS_DIR/phase1-gte-$RUN_STAMP"
CC="${CC:-cc}"
CXX="${CXX:-c++}"

cleanup() { rm -rf "$BUILD_DIR"; }
trap cleanup EXIT

mkdir "$RUN_DIR"

"$CC" -std=c99 -O2 -Wall -Wextra -Werror \
    -c "$PORT_ROOT/platform/plat_gte.c" -o "$BUILD_DIR/platform-gte.o"
"$CXX" -std=c++17 -O2 -Wall -Wextra -Wno-comment -ffunction-sections -fdata-sections \
    -I "$RUNTIME/include" -I "$RUNTIME/src" \
    -c "$RUNTIME/src/gte.cpp" -o "$BUILD_DIR/runtime-gte.o"
"$CXX" -std=c++17 -O2 -Wall -Wextra -Wno-comment -Werror \
    -I "$RUNTIME/include" \
    -c "$HERE/test_gte.cpp" -o "$BUILD_DIR/test-gte.o"
"$CXX" -std=c++17 -O2 -Wall -Wextra -Wno-comment -Werror \
    -I "$RUNTIME/include" \
    -c "$HERE/runtime_stubs.cpp" -o "$BUILD_DIR/runtime-stubs.o"

"$CXX" -O2 -Wl,-dead_strip \
    "$BUILD_DIR/platform-gte.o" "$BUILD_DIR/runtime-gte.o" \
    "$BUILD_DIR/test-gte.o" "$BUILD_DIR/runtime-stubs.o" \
    -o "$BUILD_DIR/test-gte"

"$BUILD_DIR/test-gte" "$RUN_DIR/result.json" 2>&1 | tee "$RUN_DIR/run.log"
printf 'evidence: %s\n' "$RUN_DIR"
