#!/bin/sh
# Regenerates one overlay segment's native code and glue from the Hex-Rays pseudocode. Run from tools-phase2. Needs pycparser (no -I).
#   ./regen_ovl.sh AC_MAIN acmain [hex2c extra args]     ./regen_ovl.sh PL00 pl00     ./regen_ovl.sh PL02X pl02x
# Functions listed in ../game/blocking.txt are left out of the fuzz table (and so out of replay); ../game/gen_<group>.bank.verified.txt
# decides which functions run natively under JOJO_GAME=<group> (bank.py output; missing = all).
set -e
SEG=$1; G=$2; shift 2
SKIP=$(tr ', ' '\n\n' < ../game/blocking.txt 2>/dev/null | grep . | tr '\n' ',' | sed 's/,$//')
# Pass 1 converts; lint_gen.py lists functions whose C is undefined (register read before write, missing return); pass 2 leaves
# them out (manual queue: ../game/gen_$G.unsafe.txt).
# ../game/manual_queue.txt: "<addr> <reason>" per line, functions a measured run showed the pseudocode gets wrong (rewrite by hand)
MANUAL=$(grep -oE '^[0-9A-Fa-f]{8}' ../game/manual_queue.txt 2>/dev/null | tr '\n' ' ')
python3 -I merge_manual.py --header > /dev/null   # rebuilds ../game/manual.json first: hex2c reads it
UNSAFE="--exclude-unsafe $MANUAL"
for pass in 1 2; do
    python3 hex2c.py --seg $SEG --all --map ../game/native_map.json ../game/manual.json --extra-include hit.h manual.h --callable ../game/gen_acmain.bank.verified.txt ../game/gen_pl00.bank.verified.txt ../game/gen_pl02x.bank.verified.txt ../game/gen_text.bank.verified.txt "$@" $UNSAFE \
        --out ../game/gen_$G.c --header ../game/gen_$G.h --spec-out ../game/gen_$G.spec.json --report ../game/gen_$G.report.json | head -1
    [ $pass = 2 ] && break
    python3 -I lint_gen.py ../game/gen_$G.c --out ../game/gen_$G.unsafe.txt
    [ -s ../game/gen_$G.unsafe.txt ] || break
    UNSAFE="--exclude-unsafe $(tr '\n' ' ' < ../game/gen_$G.unsafe.txt) $MANUAL"
done
python3 -I lint_gen.py ../game/gen_$G.c | sed 's/^/after exclusion: /'
python3 -I merge_manual.py --seg $SEG --spec ../game/gen_$G.spec.json
python3 -I batches.py ../game/gen_$G.spec.json ../game/gen_$G.batches | head -1
set --
[ -s ../game/gen_$G.bank.verified.txt ] && set -- "$@" --verified ../game/gen_$G.bank.verified.txt
[ -n "$SKIP" ] && set -- "$@" --fuzz-skip "$SKIP"
python3 -I gen_game_glue.py --overlay --group $G --switch $G --header gen_$G.h --sizes-tsv ../ida/decomp/fight/index.tsv \
    --expect-ram ../runs/phase0-001/ram_fight1.bin --spec ../game/gen_$G.spec.json --out ../hybrid/jojo_game_$G.c \
    --fuzz JOJO_FUZZ_OBJS "$@" > ../game/gen_$G.glue.log   # no pipe: a glue failure must stop the script (set -e)
head -1 ../game/gen_$G.glue.log | cut -c1-60
