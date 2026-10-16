#!/bin/sh
# Regenerates the exe (TEXT) functions of the slice (../game/text_slice.txt: reachable from the overlays in the static call graph, not
# Sony library code, not wrapped by another family) and their glue (family jojotext in ../JoJoPS1/CMakeLists.txt). Run from
# tools-phase2. Same lint and manual-queue rules as regen_ovl.sh.
set -e
LIST=$(tr '\n' ' ' < ../game/text_slice.txt)
MANUAL=$(grep -oE '^[0-9A-Fa-f]{8}' ../game/manual_queue.txt 2>/dev/null | tr '\n' ' ')
python3 -I merge_manual.py --header > /dev/null   # rebuilds ../game/manual.json first: hex2c reads it
UNSAFE="--exclude-unsafe $MANUAL"
for pass in 1 2; do
    python3 hex2c.py --seg TEXT --map ../game/native_map.json ../game/manual.json --extra-include hit.h manual.h --callable ../game/gen_acmain.bank.verified.txt ../game/gen_pl00.bank.verified.txt ../game/gen_pl02x.bank.verified.txt ../game/gen_text.bank.verified.txt $UNSAFE \
        --out ../game/gen_text.c --header ../game/gen_text.h --spec-out ../game/gen_text.spec.json --report ../game/gen_text.report.json $LIST | grep converted
    [ $pass = 2 ] && break
    python3 -I lint_gen.py ../game/gen_text.c --out ../game/gen_text.unsafe.txt
    [ -s ../game/gen_text.unsafe.txt ] || break
    UNSAFE="--exclude-unsafe $(tr '\n' ' ' < ../game/gen_text.unsafe.txt) $MANUAL"
done
python3 -I merge_manual.py --seg TEXT --spec ../game/gen_text.spec.json
VER=""
SKIP=$(tr ', ' '\n\n' < ../game/blocking.txt 2>/dev/null | grep . | tr '\n' ',' | sed 's/,$//')
[ -n "$SKIP" ] && VER="--fuzz-skip $SKIP"
[ -s ../game/gen_text.bank.verified.txt ] && VER="$VER --verified ../game/gen_text.bank.verified.txt"
python3 -I gen_game_glue.py --group text --switch text --header gen_text.h --shard-dir ../JoJoPS1/generated --spec ../game/gen_text.spec.json \
    --fuzz JOJO_FUZZ_OBJS $VER --out ../hybrid/jojo_game_text.c > ../game/gen_text.symbols.txt
echo "glue: $(wc -w < ../game/gen_text.symbols.txt) words (SYMBOLS line in ../game/gen_text.symbols.txt)"
# Shard of every family symbol, one line per shard ("SHARD func_... func_..."): CMakeLists registers one jojotext family per shard,
# because the psxrecomp family check scans every GENERATED_SOURCES file once per symbol (all 29 shards x 200 symbols took ~10 min).
python3 -I - <<'PY'
import glob, os, re
syms = open('../game/gen_text.symbols.txt').read().split()[1:]
pat = re.compile(r'(?:^|\n)[ \t]*void[ \t\r\n]+(%s)[ \t\r\n]*\(' % '|'.join(map(re.escape, syms)))
rows = []
for p in sorted(glob.glob('../JoJoPS1/generated/SLUS_010.60_full_*.c')):
    found = sorted(set(m.group(1) for m in pat.finditer(open(p, errors='replace').read())))
    if found: rows.append(os.path.basename(p) + ' ' + ' '.join(found))
open('../game/gen_text.shards.txt', 'w').write('\n'.join(rows) + '\n')
print('text family: %d symbols in %d shards' % (sum(len(r.split()) - 1 for r in rows), len(rows)))
PY
