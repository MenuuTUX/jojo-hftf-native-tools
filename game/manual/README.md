# Manual queue: hand-written functions

These are game functions the machine translator (`tools-phase2/hex2c.py`) cannot convert faithfully. Each is rewritten by hand from its disassembly. A rewrite is proven equal to the original by replaying captured game states (`tools-phase2/replay.py`), so the C must do exactly what the MIPS code does.

## What to deliver per function

1. `game/manual/<ADDR>.c` (uppercase hex, for example `game/manual/800FD244.c`) with one function:

   ```c
   #include "manual.h"
   #include "hex2c_rt.h"

   uint32_t man_800FD244(const GuestMem *m, uint32_t a0, uint32_t in_v0) {
       ...
   }
   ```

2. `game/manual/<ADDR>.json` with the function's entry, for example:

   ```json
   {"800FD244": {"seg": "PL02X", "name": "man_800FD244", "nargs": 1, "ret": "uint32_t", "v0in": 1, "status": "written", "why": "reads $v0 set by the stub 800FD23C"}}
   ```

   - `nargs`: how many of `$a0..$a3` the code reads before writing them (0 to 4), counting registers it only passes on unchanged to a callee (if the original reaches a `jal` with `$a3` still holding the value it got, `$a3` counts, so `nargs` is 4). They become parameters `a0`, `a1`, ... in that order. Never pass 0 where the original passes on a received value.
   - `v0in`: 1 when the code reads `$v0` before writing it (a value the caller or a fall-through stub left there). Then the last parameter is `uint32_t in_v0`.
   - `ret`: `"uint32_t"` when callers use `$v0` after the call, `"void"` when nothing uses it. When unsure, use `"uint32_t"` and return exactly what `$v0` holds at `jr ra`.
   - `seg`: the segment printed by `disasm.py` (AC_MAIN, PL00, PL02X, GAMESS, SS_VS or TEXT).
   - `dispatch_only`: 1 for the terminal thread transfers 80010948 and 800109F0. Their CPU continuation wrappers live in
     `hybrid/jojo_thread_traps.h`; hex2c must route callers through guest dispatch even if these addresses are banked.

## How to read a function

```bash
cd tools-phase2 && python3 -I disasm.py 800FD244
```

This prints the Hex-Rays pseudocode (often wrong in exactly the way that put the function here) and the MIPS disassembly. **The disassembly is the truth.** Use the pseudocode only as a hint for structure.

MIPS reminders:
- Every branch and jump has a delay slot: the instruction after it runs before the branch takes effect (`bnel`/`beql` "likely" branches run the slot only when taken).
- A load's result is available to the next-but-one instruction on the R3000 load delay; the game's compiler never relies on the old value, so treat loads as immediate.
- `jal X` calls X with `$ra` = return address. `jr ra` returns. `j X` at the end is a tail call (X returns straight to our caller, with our `$v0`).
- A function whose last instruction is not `jr ra` or `j` falls through into the next function: its effect is "run the next function with the registers as they are now".
- `lui r,0x8006; lbu v0,0x6ca2(r)` reads the byte at `0x80066CA2` (signed 16-bit offset: `0x8006 << 16` plus the sign-extended offset).

## The C interface

Only these, from `game/hex2c_rt.h` and `game/guest_mem.h` (`m` must be the `GuestMem` parameter):

- Reads: `RD8(addr)`, `RDS8(addr)` (sign-extended), `RD16`, `RDS16`, `RD32`.
- Writes: `WR8(addr, v)`, `WR16(addr, v)`, `WR32(addr, v)`.
- Calls to any game function not in this queue: `m->call4(m->ctx, 0xADDRu, a0, a1, a2, a3)` returns its `$v0` (pass 0 for argument registers the original does not set, unless the original passes on a value it received: then pass that value).
- Calls through a register (`jalr v0`): `m->calli(m->ctx, target, a0, a1, a2, a3)` (it sets `$v0` = target, as `jalr $v0` does).
- Five arguments (the fifth stored at `sp+16` before the `jal`): `m->call5(m->ctx, 0xADDRu, a0, a1, a2, a3, a4)`.
- Calls to another function of this queue: call its `man_<ADDR>` directly, passing `in_v0` when it has one. Declare it at the top of your file (`uint32_t man_800FD244(const GuestMem *m, uint32_t a0, uint32_t in_v0);`) so the file compiles alone.

Rules:
- Use `uint32_t` for registers, `int32_t` casts for signed compares (`slt`, `slti`, `bltz`, `blez`, `bgtz`, `bgez`), unsigned for `sltu`, `sltiu`.
- `sra` is an arithmetic shift: `(uint32_t)((int32_t)x >> n)`. `srl` is logical. `mult`/`div` are signed, `multu`/`divu` unsigned; `mflo`/`mfhi` pick the low/high half (`(int64_t)` product for `mult`).
- Saved registers (`s0..s7`) and the stack frame (`sw ra, ...(sp)`) need no code: C locals replace them. Only stores to memory that is not the function's own stack frame matter.
- Local stack memory (a buffer or slot whose address goes to a callee, or that is read back after a call), outgoing arguments past the fifth, and incoming stack arguments: reproduce the original frame in guest memory.

  ```c
  uint32_t sp = m->sp_get(m->ctx) - 0x30u;   /* 0x30 = the original "addiu sp,sp,-0x30" */
  m->sp_set(m->ctx, sp);
  WR16(sp + 0x10u, x);                        /* the local at sp+0x10, exactly as the MIPS stores it */
  r = m->call4(m->ctx, 0x80036348u, sp + 0x10u, 0, 0, 0);
  ...
  m->sp_set(m->ctx, sp + 0x30u);              /* before EVERY return */
  return r;
  ```

  Incoming 5th and later arguments: the caller's `sp+0x10`, `sp+0x14`, ..., that is `RD32(sp + FRAME + 0x10u)` after the line above (or `RD32(m->sp_get(m->ctx) + 0x10u)` in a function without a frame). Outgoing stack arguments: `WR32(sp + 0x10u, a4); WR32(sp + 0x14u, a5);` then `m->call4` (not `call5`). Do not write the saved-register slots (`sw ra`, `sw s0`): they need no code.
- A function that falls through into the next one, or jumps into the middle of it: write both as one unit in your file (copy the next function's logic into a `static` helper or inline it); the file is still named after your address.
- `break 7` / `break 6` after a `div` are the compiler's divide-by-zero and overflow checks: they never fire in the game. Ignore them, but guard the C division so it never divides by zero (`d ? (int32_t)x / (int32_t)d : 0`) or does `INT32_MIN / -1`.
- A function that reads `$v1` (or another non-argument register) as an input it did not set: stop and report it.
- No other headers, no globals, no `static` state, no `printf`.

## Check before you finish

```bash
cd game/manual && clang -std=gnu99 -fsyntax-only -Wall -I.. <ADDR>.c
```

It must compile with no errors and no warnings about uninitialized variables or missing returns. (A `'/*' within block comment` warning from `guest_mem.h` line 1 is known; ignore it.) Do not run the game, do not build the project, and do not edit any file outside `game/manual/`.
