#!/bin/sh
# One full iteration: regenerate every group from the pseudocode (with the current bank and cycle table), build, replay every
# capture (one boot, isolated compares) and bank. Run from tools-phase2. Never while another game run uses the binary.
set -e
for s in "AC_MAIN acmain --exclude 800ABB0C 800AAA9C 800AA8E8" "PL00 pl00" "PL02X pl02x" "GAMESS gamess" "SS_VS ss_vs"; do
    ./regen_ovl.sh $s 2>&1 | grep -E "^unsafe [1-9]" || true
done
./regen_text.sh > /dev/null
# A failed build must stop the cycle: replaying the previous binary against the new specs would bank stale evidence.
if ! (cd ../JoJoPS1 && cmake --build build-p2 > ../game/last_build.log 2>&1); then
    grep -E "error:|FAILED" ../game/last_build.log | head -8; echo "build failed: cycle stopped (log game/last_build.log)"; exit 1
fi
./replay_all.sh 2>&1 | grep -E "^run|totals|verified|thin|^[a-z0-9_]+: converted"
