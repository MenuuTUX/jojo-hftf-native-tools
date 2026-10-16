#!/bin/sh
# Regenerates the AC_MAIN native code and glue (the hand-written hit test functions are excluded). See regen_ovl.sh.
exec ./regen_ovl.sh AC_MAIN acmain --exclude 800ABB0C 800AAA9C 800AA8E8
