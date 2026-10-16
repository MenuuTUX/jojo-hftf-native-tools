#!/bin/zsh
# Redumps every W3 character and mode module with writable segments (add_char_modules.py, add_mode_modules_env.py), three idat at
# a time, each on its own copy of JOJO_FIGHT.i64. Run from ida/. Old dumps: decomp/chars.pre_perm, decomp/modes.pre_perm.
S=/private/tmp/claude-501/-Users-shib-Developer-High-Priestess-native-port/35cc0158-ee2e-4a10-8c44-926a1e750bad/scratchpad/redump
IDAT="/Applications/IDA Professional 9.4.app/Contents/MacOS/idat"; HERE=$PWD; mkdir -p $S
one() {   # tag kind spec
    cp JOJO_FIGHT.i64 $S/$1.i64
    if [ $2 = char ]; then
        IDA_SCRIPTS=$HERE MDIR=$HERE/../extracted/M OUT=$HERE/decomp/chars CHAR=$3 "$IDAT" -A -S"$HERE/add_char_modules.py" $S/$1.i64 > $S/$1.log 2>&1
    else
        IDA_SCRIPTS=$HERE MDIR=$HERE/../extracted/M OUT=$HERE/decomp/modes MODS=$3 TAG=$1 "$IDAT" -A -S"$HERE/add_mode_modules_env.py" $S/$1.i64 > $S/$1.log 2>&1
    fi
    echo "$1 rc=$?"; rm -f $S/$1.i64 $S/$1.id0 $S/$1.id1 $S/$1.id2 $S/$1.nam $S/$1.til
}
jobs=()
for c in $(ls decomp/chars | grep -E '^PL[0-9A-F]{2}$' | sed 's/PL//'); do jobs+=("c$c char $c"); done
jobs+=("training mode GAMETR:800A1800,AC_TWOP:800A3C00" "vs mode GAMEVS:800A1800,AC_TWOP:800A3C00" "menu mode MENU:800DF000" "option mode OPTION:800A1800" "tr_sel mode TR_SEL:800DF000" "vs_sel mode VS_SEL:800DF000")
n=0
for j in "${jobs[@]}"; do
    one ${=j} &
    n=$((n+1)); [ $((n % 3)) = 0 ] && wait
done
wait
