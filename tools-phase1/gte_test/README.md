# GTE differential check

`./run.sh` compiles the plain C99 platform GTE and the current PSXRecomp runtime GTE into a standalone test executable. It compares every readable data and control register after each command. The runtime hooks for PGXP, widescreen, netplay, and rendering are stubbed off so the reference exercises its base GTE behavior.

The suite covers every supported command with fixed zero, all-ones, and signed/unsigned boundary register patterns, all matrix/vector/translation selector combinations for MVMVA, all data/control register writes, ignored out-of-range writes, and one million deterministic random commands. The random seed and counts are written to a new `ps1-port/runs/phase1-gte-*` directory as `result.json` and `run.log`.

No game, CMake target, shared build directory, or downloaded dependency is used.
