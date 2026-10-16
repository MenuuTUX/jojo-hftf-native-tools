#!/bin/sh
set -eu

SCRIPT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
PORT_DIR=$(CDPATH= cd -- "$SCRIPT_DIR/../.." && pwd)
RUNS_DIR="$PORT_DIR/runs"
mkdir -p "$RUNS_DIR"
RUN_DIR=$(mktemp -d "$RUNS_DIR/phase1-cd-test-XXXXXXXX")
CC=${CC:-clang}

"$CC" -D_POSIX_C_SOURCE=200809L -std=c99 -Wall -Wextra -Werror -pedantic \
    -I"$PORT_DIR/platform" \
    "$SCRIPT_DIR/test_cd_stream.c" \
    "$PORT_DIR/platform/cd_stream.c" \
    "$PORT_DIR/platform/file_layer.c" \
    -o "$RUN_DIR/cd_stream_test"

"$RUN_DIR/cd_stream_test" "$RUN_DIR"
printf 'Run directory: %s\n' "$RUN_DIR"
