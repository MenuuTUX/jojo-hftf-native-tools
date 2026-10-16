#!/bin/sh
set -eu

SCRIPT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
PORT_DIR=$(CDPATH= cd -- "$SCRIPT_DIR/../.." && pwd)
RUN_DIR=$(mktemp -d "$PORT_DIR/runs/phase1-save-test-XXXXXXXX")
SAVE_DIR="$RUN_DIR/saves"
CC=${CC:-clang}

"$CC" -D_POSIX_C_SOURCE=200809L -std=c99 -Wall -Wextra -Werror -pedantic \
    -I"$PORT_DIR/platform" \
    "$SCRIPT_DIR/test_save.c" "$PORT_DIR/platform/save.c" \
    -o "$RUN_DIR/save_test"

"$RUN_DIR/save_test" "$SAVE_DIR"
printf 'Run directory: %s\n' "$RUN_DIR"
