# IDA Pro 9.4 vs the Ghidra baseline on the CPS3 program (2026-10-12)

## Target and method

- Image: `runtime/native-port/images/program.decoded.be.bin`, SHA-256 `6bf532c6619accda6726b2a864b9641f8c8e3c3f6499bbe0e8bae2ad557df9ea` (Japan 990913 NO CD, matches `DECOMP_HANDOFF.md`). Analysed from a scratch copy; the original was not touched.
- IDA: `idat -A -psh3b -b600000` (SH-3 big endian, a superset of SH-2), base `0x06000000`, work RAM segment `0x02000000..0x02080000`. Final-pass code creation and procedure-pointer guessing are off, so data is not turned into code. Scripts: `cps3_compare.py` (passes A and B), `cps3_codebytes.py`, `cps3_chunks.py`, `cps3_newcode.py`; outputs in this folder.
- Baseline: `runtime/native-port/exports/functions.tsv` (2,453 functions) and `exports/instructions.tsv` (Ghidra 12.1.4, SuperH:BE:32:SH-2).
- **IDA has no SuperH decompiler** (Hex-Rays covers MIPS, ARM, PPC, RISC-V, V850, ARC and x64 on this license). IDA gives disassembly, flow and switch recovery only; Ghidra stays the pseudocode source for CPS3.

## Observed

1. **Vector table only (pass A):** IDA finds 12 functions (851 instructions). The game reaches its code through register-indirect calls (`jsr @Rn` with pooled addresses), which static flow does not follow. Ghidra's 2,453 came from the curated seeding in the CPS3 work.
2. **Seeded with the Ghidra entries (pass B):** 2,404 IDA functions, 2,385 shared. 68 Ghidra entries did not become separate IDA functions, and 19 IDA functions are not Ghidra entries; both sides of that mostly come from item 4.
3. **Instruction bytes per shared function** (literal pools excluded): 2,352 identical, 30 larger in IDA, 3 larger in Ghidra (`0x061C36EC` -112, `0x061C75B4` -112, `0x061B4318` -86).
4. Of the 30 larger in IDA, **21 are merges**: IDA's body runs into a function Ghidra keeps separate (for example `0x06041944` takes in `0x06041A8E`, `0x06041AFE` and `0x06041B88`). That is an IDA boundary choice, not new code.
5. **8 are truncated function bodies in the Ghidra database:** about 1,232 instructions inside them are not instructions in the Ghidra program (absent from `instructions.tsv`), and each missing block is entered by plain fall-through or a branch from an instruction Ghidra does have (`newcode.json`).

| Function | Ghidra body bytes | Instructions Ghidra lacks | Entry into the missing block |
|---|---|---|---|
| `0x06002F30` `game_main_task` | 4 | 446 | fall-through from `0x06002F32` |
| `0x060551CA` | 42 | 320 | fall-through from `0x060551F2`; IDA also recovers a 10-case switch at `0x060552AC` |
| `0x060894CC` | 100 | 145 | fall-through from `0x0608952E` and `bra` at `0x0608951E` |
| `0x060C39FC` | 52 | 113 | fall-through from `0x060C3A2E` |
| `0x060A7A5C` | 24 | 84 | fall-through from `0x060A7A72` |
| `0x060B0950` | 52 | 75 | fall-through from `0x060B0982`, `bf` at `0x060B0974` |
| `0x06063700` | 208 | 36 | fall-through from `0x060637B6` |
| `0x06003DB4` | 462 | 13 | `bra` from `0x06003DE6`, `0x06003F30`, `0x06003F3E` |

6. Ghidra's **pseudocode** for `game_main_task` is 224 lines and does follow the code (its decompiler re-derives flow at decompile time), with the warning "Switch with 1 destination removed at 0x0600341c".

## Inference (not proven)

- The pseudocode exports are fine for these functions, but anything that reads the **Ghidra database** (function bodies, the instruction listing, references or call graphs: `RecoverJojoCalls.java`, `RecoverJojoFlow.java`, `instructions.tsv`) misses the calls and data accesses inside those 1,232 instructions, including most of the main game task.
- In 6 of the 8 the first missing instruction is `mov.b Rm,@(R0,R6)` (opcode `0x06m4`) right after a `mov.w @(disp,PC),R0`. Why Ghidra stopped there is not established.

## Unknowns and next steps

- Re-disassemble the 8 bodies in the Ghidra working copy (clear and re-disassemble from each function start), then re-export and diff `instructions.tsv` and the call lists. Do this in a copy of the project; the handoff rules on Ghidra locks and evidence apply.
- The 3 functions where Ghidra covers more, and the 68/19 entry differences, were not examined one by one.
