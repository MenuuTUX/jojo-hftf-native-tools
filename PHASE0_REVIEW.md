# Reviewing Phase 0 (for a second reviewer, e.g. Opus 5.5)

Goal of the review: decide whether Phase 0 findings are reliable enough to start Phase 1 (native platform layer) and plan Phase 2. Estimated effort: 1 to 2 hours.
Constraints that apply to the reviewer as well: read-only on `ps1-port/`; do not run any emulator other than the existing recompiled build; no downloads; kill any game process you start; write review output to a new file `PHASE0_REVIEW_RESULT.md`.

## Step 1: run the scripted checks (5 minutes)
```bash
cd "./tools-phase0"
export PATH=/opt/homebrew/bin:$PATH
python3 -I verify_all.py
```
Expect `51 checks, 51 PASS, 0 FAIL` (the count may grow if checks are added). Any FAIL is a finding. Needs the disc image at the default path in `disc.py` (override with `JOJO_BIN`). `--only A,F` runs a subset.
Pass means the script reproduces the number that the report quotes; it does not mean the number is the right thing to measure, which is what steps 2 to 4 are for.

## Step 2: look at the two images (2 minutes)
Open `tools-phase0/out/kpln00_idle_palettes.png` (Jotaro in five palettes) and `kpln00_gray.png` (cells 0 to 23, grayscale). If the sprites are not recognizable as Jotaro, the sprite format claim (S1/S2) is wrong. Regenerate with `python3 -I render_sprite.py KPLN00 5 12 0`.

## Step 3: read the key code (30 to 60 minutes)
Use `PHASE0_CLAIMS.md` section B. In priority order: R1, R2, R3 (the architecture), R5 (hit path), R4 with `ANIMATION_FORMAT.md` (the data format), R6 to R9 (asset decoders). Print code with `python3 -I fn.py <addr>`.
For each, state agree, disagree or cannot tell, with the instruction address.

## Step 4: attack the weak points (30 minutes)
`PHASE0_CLAIMS.md` section E lists where I expect errors. At least:
- `crosscheck_mips.py` already compares ALU-immediate and load/store decoding with the recompiler's generated C (27,212 instructions, 0 mismatches). Extend it to branches, jumps and shifts, or hand-check 20 of those.
- Re-derive the number of functions in AC_MAIN and one character module with a different method (for example, count distinct `jal` targets plus pointer-table targets) and compare with 493 and about 142.
- Check the claim "the loader never decompresses" by searching the loader function `0x80018480..0x80019000` for calls to `0x80026768` and `0x8002074C`.
- Check that the object update system really is only the two functions in report section 4 (search for other callers of handler tables at 0x8005AA8C and 0x8005AF0C).

## Step 5: judge the decision-relevant conclusions
Report section 8 makes four claims. For each say whether the evidence supports it:
1. Incremental replacement is realistic (scheduler plus pointer tables plus one object layout).
2. Phase 1 interface is about 150 to 200 Sony-zone functions plus renderer, audio and file layers.
3. Phase 2 is about 10,000 functions, with the 1,000+142-function vertical slice as the first target.
4. Hit/damage logic is the main remaining unknown for identical gameplay.

## Step 6: write `PHASE0_REVIEW_RESULT.md`
Structure: (a) scripted checks result, (b) per-claim verdicts for R1 to R10, (c) problems found with severity, (d) corrections to numbers or wording, (e) go or no-go for Phase 1, and anything Phase 0 should still measure first.

## Map of the files
| File | What it is |
|---|---|
| `PHASE0_REPORT.md` | authoritative findings |
| `PHASE0_CLAIMS.md` | claim register with ids, classes, expected results |
| `ANIMATION_FORMAT.md` | move/animation data format with per-line confidence |
| `PHASE0_FINDINGS.md` | chronological log, partly superseded (see its banner) |
| `PHASE0_SUMMARY.md` | one-page summary for the decision |
| `tools-phase0/verify_all.py` | all scripted checks |
| `tools-phase0/*.py` | analysis tools (disc reader, PAC reader, disassembler, call graph, decoders, verifiers); none is a production decoder |
| `tools-phase0/out/` | generated evidence: rendered PNGs, disassembly of the emitter and PAC loader, sprite/image reports, Sony-zone surface list |
| `tools-phase0/NOTES_pass6.md` | working notes of this pass |
| `runs/phase0-001`, `runs/phase0-002` | recorded live data and the drivers that produced it |
