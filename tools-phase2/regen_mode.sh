#!/bin/sh
# Regenerates one mode segment's native code and glue (e.g. GAMETR, AC_TWOP) from the Hex-Rays pseudocode in ida/decomp/modes.
# Run from tools-phase2. hex2c.py needs pycparser, so it runs without -I.
#   python3 -I make_scene_view.py training GAMETR,AC_TWOP,PL03,PL0BX  (once, before this script)
#   ./regen_mode.sh GAMETR training     writes ../game/gen_gametr.{c,h}, ../hybrid/jojo_game_gametr.c
#   ./regen_mode.sh AC_TWOP training    writes ../game/gen_ac_twop.{c,h}, ../hybrid/jojo_game_ac_twop.c
# Same passes as regen_char.sh's gen() for one segment, on the scene view ../ida/decomp/view_<VIEWNAME> and its RAM image
# ../runs/tables/ram_<VIEWNAME>.bin. Group and switch are the lowercase segment name (JOJO_GAME=<group>). Functions are named
# fn_<SEG>_<ADDR>. The bank files of the resident overlays (AC_MAIN, TEXT, and the segment's own bank if any) are the only ones
# callable directly. Only ../game/gen_<g>.bank.verified.txt is read for the segment itself (missing = none run natively).
set -e
SEG=$(echo "$1" | tr 'a-z' 'A-Z')
VIEWNAME=$2
G=$(echo "$SEG" | tr 'A-Z' 'a-z')
VIEW=../ida/decomp/view_$VIEWNAME
RAM=../runs/tables/ram_$VIEWNAME.bin
[ -d "$VIEW" ] || { echo "no view $VIEW (run make_scene_view.py first)" >&2; exit 1; }
[ -s "$RAM" ] || { echo "no RAM image $RAM" >&2; exit 1; }
SKIP=$(tr ', ' '\n\n' < ../game/blocking.txt 2>/dev/null | grep . | tr '\n' ',' | sed 's/,$//')
MANUAL=$(grep -oE '^[0-9A-Fa-f]{8}' ../game/manual_queue.txt 2>/dev/null | tr '\n' ' ')
python3 -I merge_manual.py --header > /dev/null   # rebuilds ../game/manual.json first: hex2c reads it

case "$SEG" in GAMESS|SS_VS) ;; *) MANUAL= ;; esac
UNSAFE="--exclude-unsafe $MANUAL"
for pass in 1 2; do
    python3 hex2c.py --seg $SEG --all --map ../game/native_map.json ../game/manual.json ../game/manual_$G.json --extra-include hit.h manual.h \
        --callable ../game/gen_acmain.bank.verified.txt ../game/gen_text.bank.verified.txt ../game/gen_$G.bank.verified.txt $UNSAFE \
        --decomp $VIEW --ram-image $RAM --name-prefix $SEG \
        --out ../game/gen_$G.c --header ../game/gen_$G.h --spec-out ../game/gen_$G.spec.json --report ../game/gen_$G.report.json | head -1
    [ $pass = 2 ] && break
    python3 -I lint_gen.py ../game/gen_$G.c --decomp $VIEW --out ../game/gen_$G.unsafe.txt
    [ -s ../game/gen_$G.unsafe.txt ] || break
    UNSAFE="--exclude-unsafe $(tr '\n' ' ' < ../game/gen_$G.unsafe.txt) $MANUAL"
done
python3 -I lint_gen.py ../game/gen_$G.c --decomp $VIEW | sed 's/^/after exclusion: /'
python3 -I merge_manual.py --seg $SEG --decomp $VIEW --spec ../game/gen_$G.spec.json
python3 -I batches.py ../game/gen_$G.spec.json ../game/gen_$G.batches | head -1
set --
touch ../game/gen_$G.bank.verified.txt
set -- "$@" --verified ../game/gen_$G.bank.verified.txt
[ -n "$SKIP" ] && set -- "$@" --fuzz-skip "$SKIP"
python3 -I gen_game_glue.py --overlay --group $G --switch $G --header gen_$G.h --sizes-tsv $VIEW/index.tsv --expect-ram $RAM \
    --spec ../game/gen_$G.spec.json --out ../hybrid/jojo_game_$G.c \
    --fuzz JOJO_FUZZ_OBJS "$@" > ../game/gen_$G.glue.log   # no pipe: a glue failure must stop the script (set -e)
head -1 ../game/gen_$G.glue.log | cut -c1-60
