# Phase 1 surface: the Sony-zone functions Capcom code calls

Source: the 142 distinct Sony-zone functions in `tools-phase0/out/sony_surface.json` (claims G1 and G3 of Phase 0). Facts per function come from the read-only job H1 (`out/sony_surface_h1.json`) and from `tools-phase1/surface_args.py` (call-site argument setup, `out/sony_args.json`). Classification and notes are mine (`tools-phase1/gen_surface.py`). Placeholder names were chosen before the libraries were identified; the "PSY-Q name" column has the library names from the IDA Pro 9.4 pass (`ida/IDA_RESULTS.md`), and the rows are filed under the library that name belongs to.

Confidence per row: **R** decoded from the instructions, **S** proven by a library string, **A** by address block or by the data the function touches, **G** guess (name or role). Counts: R 42, S 19, A 41, G 40.

Source of the PSY-Q name: **F** IDA FLIRT signature match (psyq.sig), **D** identified from the Hex-Rays output and the Capcom call sites, **D?** the same but likely rather than proven, **X** not a real call target. Counts: F 93, D 37, D? 5, X 4, unnamed 2. Two FLIRT matches were rejected as collisions on short functions (`0x80044FC0` SsInitHot, `0x80049F28` GsGetWorkBase).

"Capcom args" lists how the first argument registers are set at the call sites (const, addr = lui+addiu address, mem = loaded, reg = computed); sites where the setup could not be followed are left out. The call counts are direct `jal` sites in Capcom exe code and in overlays (whole-file scan, the same method as G1).

## Findings that change the Phase 1 plan

1. **The Sony zone starts later than estimated.** The first library code is the BIOS stub block at `0x80035A30`. `0x800351E0` (one of the 142) is Capcom code. Four more are not called at all: their overlay "call sites" are data words (rows marked X, found in the IDA pass). The interface is 137 library functions plus the 34 internal callback targets (G4), at most 171.
2. **Capcom runs three cooperative threads.** See the next section. The native layer has to provide a scheduler with the same yield points, not just replace library calls.
3. **Pad: setup goes through two library functions; the per-frame read also queries the library and drives vibration** (corrected in the IDA pass). At startup the Capcom pad setup `0x80010F60` clears the raw pad buffers `0x8006CE68` and `0x8006CE90` and passes both to `pad_init` (`0x8004FD40`), then calls `pad_start` (`0x8004D8A0`) (section pad driver; roles GUESS from the call site). Every vertical blank the frame callback runs `0x80010FD8`, which calls the Capcom function `0x80011020` twice, for pad 0 and pad 1: it turns the raw buffers into the per-pad state records at `0x8006CEB8` and `0x8006CEC8` (current buttons at +2, read by about 19 game functions, for example `0x80025C04`). Nothing in Capcom code writes the raw buffers; the library pad driver does, probably over SIO (`0x1F801040` is accessed in `0x80053800`, GUESS until that function is read). The native replacement fills the same raw buffers (status, id and two inverted button bytes) from GameController once per frame before the callback runs, and stubs `pad_init`/`pad_start` so the emulated driver stops writing them. No change to game code. **IDA pass:** `0x80011020` also calls `PadGetState` every frame (state 1 clears the record), and sends two motor bytes with `PadSetAct`, once `PadSetActAlign` succeeded with the DualShock align table `0x80055E88`. The record layout is `+0` port (0xFF if absent), `+2` held, `+4` previous held, `+6` newly pressed, `+8` previous newly pressed. The Capcom rumble call `0x80011160(port, small, large, frames)` checks `PadInfoMode(port, 2, 0)` for a DualShock; the wrapper `0x80029714` is called from 256 overlay sites in 43 modules (hits), and the options screen buzzes with `(1, 125, 20)`. The native layer maps the two motors to GameController haptics.
4. **Hardware access by Capcom code is small, and Capcom code never uses the GTE.** Scratchpad (`0x1F800000..0x1F800380`) is used by the tile uploader `0x8002059C`, the scratchpad-heavy integer code at `0x8002A9B8`, `0x8002B5EC`, `0x8002BA78`, `0x8002C160` (not GTE code: the IDA pass found no COP2 instruction anywhere in Capcom exe code `0x80010000..0x80035A30`, nor in AC_MAIN, PL00 and PL02X), and the stack swap in `0x8001F0A8`. All GTE work happens inside the libgte functions Capcom calls (rsin, rcos, ratan2, RotMatrix, RotTransPers, ...), so the native layer needs those as plain C with identical fixed-point results, not a GTE emulation for game code. Real device registers: `0x1F801040` and `0x1F801070` only in `0x80053800`, root counter 2 (`0x1F801120..28`) in five functions at `0x8004E5C4..0x80050F2C`, and the SPU main volume at `0x1F801D80` in `0x8003DFB0`; all of those are inside library code.
5. **The file loader sits on libds (not libcd, corrected in the IDA pass) through five of its functions** (section libds). The loader fills a record with the LBA and size from the 1,060-record table (`0x80017C74`), converts the LBA with `DsIntToPos` (`cd_IntToPos`), and issues `DsPacket` (`cd_Control_with_callback`: ReadN or SeekL) plus `DsCommand` (`cd_Control`: Setmode, Pause, Setfilter). XA music uses Setfilter. The library status dump strings (`ready system`, `callbacks vsync/sync/ready`, `command execution(remain)`) are libds. This is the seam for piece B3.
6. **PocketStation support is in the US build** (IDA pass). Seven functions filed under libc were libmcx (section libmcx). Capcom starts it with the memory card, shows the PocketStation transfer animation while it writes the save, and queries the running PocketStation app. Overlay `M/PDA.BIN` is a memory-card file image (header `SC`, title "PocketStation" plus the Japanese game title) holding the ARM PocketStation app. The native port stubs it as absent.
7. **Library identification changes the native duties in places:** `0x8003DF70` is SsInit (not ResetCallback; ResetCallback is `0x8003C4A0`), `0x8003CFF0` is SetVideoMode, `0x80039980` is SetDrawTPage and `0x800399F0` is SetDrawMode (swapped before), `0x80039C08` is InitGeom, and the memory-card rows are libmcrd MemCard* calls with the BIOS card driver below them.

## Capcom coroutine scheduler (BIOS threads)

READ in `0x80010754..0x80010A90`, `0x80010D6C` and `main` `0x800100C8` (corrected after the Phase 1 review): Capcom keeps **three thread records** at `0x801FC400` (stride 0x80). Fields: `+0` state (0 free, 1 waiting N frames, 2 runnable, 3 restart with a new entry, 4 running; bit 0x10 is a separate flag set by `0x80010A48` and cleared by `0x80010A6C`), `+2` frames to wait, `+4` BIOS thread handle, `+8` stack, `+0xC` entry function, `+0x10` gp. Functions: init (`0x80010754`), create (`0x800108B8`, sets state 2 and opens the thread), set entry (`0x80010860`), wait N frames (`0x80010914`, 25 callers: state 1, `ChangeThread(0xFF000000)` back to main), delete (`0x80010948`, `0x80010998`), exit/restart (`0x800109F0`: state 3, stores the new entry, closes the thread, returns to main).

**Switching is done by the main loop, not by the vblank callback.** Once per frame `main` runs, in this order: dispatcher `0x800107A0` (call at `0x80010180`: walks the 3 records in slot order; state 3 is reopened with `OpenThread(+0xC, +0x8, +0x10)`; state 2 or 3 is set to 4 and entered with `ChangeThread(handle)`; after each switch returns it calls `0x8003C530(0x80010BD4)`), mode machine `0x80017D20`, text `0x80011730`, `DrawSync`, `0x80010DD4`, vsync wait loop on `0x8003C210`, `PutDispEnv`/`PutDrawEnv`/`DrawOTag`, `ClearOTagR`, then the wait countdown `0x80010D6C` (call at `0x8001026C`: state 1 records get `+2` decremented and become state 2 at zero). The vblank callback `0x80010BD4` only reads the pads (`0x80010FD8`) and updates clock counters.

**Hidden kernel dependency (not in the 142):** `0x80010754` reads the kernel thread-table pointer at address `0x110` and writes SR `0x40000404` (COP2 usable, interrupts) into slots 1 to 3 of the BIOS thread table (+0x94). The native threads must give every coroutine GTE access; nothing else of the BIOS thread table is used.

The 3-thread layout, the yield points and the order of switches define the order of game work within a frame, so the native version reproduces them (coroutines run by the main loop with strict hand-off). Switch logs for comparison are keyed to the main-loop frame.

## Libraries and what the native replacement must do

### Capcom code inside the estimated Sony zone (1 functions)

**Native replacement:** None. This is game code, not library code; it stays in the game (rewrite in Phase 2). The Sony zone starts at 0x80035A30, not 0x80035000.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x800351e0` | obj_state_dispatch | Capcom | R | 0 / 1 (1 mod) | a0 reg x1 | table[obj+0x1F](obj), table at 0x8005BFE4; one overlay site |

### BIOS stubs and syscalls (7 functions)

**Native replacement:** Process model: replace by plain C. EnterCriticalSection/ExitCriticalSection become no-ops while game code is single threaded (a lock only if the audio thread shares game state). The three thread stubs serve Capcom's own coroutine library (see section "Capcom coroutine scheduler"); the native version gives it three fibers or rewrites it as a frame state machine. InitHeap is replaced by the C allocator.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80035a30` | bios_InitHeap | InitHeap (F) | R | 1 / 0 (0 mod) | a0 reg x1; a1 reg x1 | stub A0 0x39; called once from startup (0x80010098) with (heap base, size) |
| `0x80035a40` | bios_OpenThread | OpenTh (F) | R | 2 / 0 (0 mod) | a0 mem x1, reg x1; a1 mem x2; a2 mem x2 | stub B0 0x0E; Capcom passes (pc, sp, gp) from its thread record |
| `0x80035a50` | bios_CloseThread | CloseTh (F) | R | 3 / 0 (0 mod) | a0 mem x3 | stub B0 0x0F |
| `0x80035a60` | bios_ChangeThread | ChangeTh (F) | R | 4 / 0 (0 mod) | a0 hi 0xFF000000 x3, mem x1 | stub B0 0x10; always called with 0xFF000000 (the main thread) or a stored handle |
| `0x80035a70` | EnterCriticalSection | EnterCriticalSection (F) | R | 5 / 0 (0 mod) | - | syscall 1 |
| `0x80035a80` | ExitCriticalSection | ExitCriticalSection (F) | R | 5 / 0 (0 mod) | a0 reg x1 | syscall 2 |
| `0x80035a90` | swap_stack | SetSp (F) | R | 2 / 0 (0 mod) | a0 addr 0x1F800380 x1, mem x1 | returns old sp, sets sp = a0; Capcom passes the scratchpad stack 0x1F800380 (in 0x8001F0A8) |

### libc (string, memory, printf family, heap) (3 functions)

**Native replacement:** Use the C standard library with the same semantics (only bcopy, bzero and memset are called; the rows filed here before the IDA pass moved to libpad and libmcx). Float helpers are in their own section.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80035c10` | bcopy | bcopy (F) | R | 1 / 0 (0 mod) | a0 reg x1; a1 reg x1; a2 mem x1 | (src, dst, n); returns src after the copy |
| `0x80035c50` | bzero | bzero (F) | R | 3 / 0 (0 mod) | a0 reg x2, addr 0x80073CD8 x1; a1 const 34 x2, const 32 x1 | (ptr, n) |
| `0x80035c80` | memset | memset (F) | R | 1 / 14 (5 mod) | a0 reg x6, addr 0x800AC7E8 x2; a1 reg x10, const 32767 x1; a2 const 8 x4, const 76 x3 | (ptr, value, n); overlays use small constant sizes (8, 28, 76) |

### libgpu: drawing environment, ordering tables, image transfer, primitive setup (27 functions)

**Native replacement:** Own the GPU model. The native layer keeps a 1024x512 16-bit VRAM image (texture pages, CLUTs, display buffers), a draw environment and display environment, and executes ordering tables (linked lists of GP0 packets) into a Metal draw list. LoadImage/StoreImage/MoveImage/ClearImage operate on that VRAM image on the CPU, uploading to a Metal texture. DrawSync/VSync pace against a 60 Hz (later 120 Hz) host clock.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80035d20` | gpu_ResetGraph | ResetGraph (F) | S | 1 / 0 (0 mod) | a0 reg x1 | ResetGraph(mode); string "ResetGraph:jtb=%08x,env=%08x". Called once at startup |
| `0x80036004` | gpu_SetDispMask | SetDispMask (F) | S | 2 / 0 (0 mod) | a0 reg x1 | SetDispMask(on) |
| `0x8003609c` | gpu_DrawSync | DrawSync (F) | S | 9 / 0 (0 mod) | a0 reg x9 | DrawSync(mode); 9 exe sites; waits for the GPU queue to drain |
| `0x800362b0` | gpu_ClearImage | ClearImage2 (F) | S | 3 / 0 (0 mod) | a0 addr 0x801FC070 x1, reg+16 x1; a1 reg x2; a2 reg x2; a3 reg x3 | ClearImage(RECT*, r, g, b): VRAM fill |
| `0x80036348` | gpu_LoadImage | LoadImage (F) | S | 107 / 17 (7 mod) | a0 reg+16 x44, reg x34; a1 mem x33, reg x31; a2 mem x5, reg x5; a3 reg x22, mem x3 | LoadImage(RECT*, data*): CPU to VRAM copy; 107 exe sites and 17 overlay sites: the busiest GPU call (sprite tiles, backgrounds, palettes) |
| `0x800364c0` | gpu_ClearOTag | ClearOTag (F) | S | 8 / 12 (6 mod) | a0 reg x11, reg+44 x2; a1 const 2 x6, const 10 x6; a2 reg x5; a3 mem x1 | ClearOTag(ot, n); n is 2 or 10 at the sites |
| `0x80036588` | gpu_ClearOTagR | ClearOTagR (F) | S | 5 / 0 (0 mod) | a0 addr 0x801FB800 x2, addr 0x801FBC70 x2; a1 const 256 x5; a3 reg x1 | ClearOTagR(ot, 256); ordering tables at 0x801FB800 and 0x801FBC70 |
| `0x80036634` | gpu_DrawPrim | DrawPrim (F) | G | 6 / 4 (2 mod) | a0 reg x6, reg+16 x4 | takes one packet pointer; sits between ClearOTagR and DrawOTag |
| `0x80036690` | gpu_DrawOTag | DrawOTag (F) | S | 1 / 0 (0 mod) | a0 reg x1 | DrawOTag(ot): starts the linked-list DMA; one site |
| `0x80036700` | gpu_PutDrawEnv | PutDrawEnv (F) | S | 1 / 0 (0 mod) | a0 reg+1044 x1 | PutDrawEnv(DRAWENV*) |
| `0x800368cc` | gpu_PutDispEnv | PutDispEnv (F) | S | 1 / 0 (0 mod) | a0 reg+1024 x1; a1 hi 0x80060000 x1 | PutDispEnv(DISPENV*); extent estimate of 318 instructions probably includes neighbours |
| `0x800389c0` | gpu_MoveImage | MoveImage (D) | S | 0 / 2 (1 mod) | a1 reg x2; a2 const 128 x1 | string "MoveImage"; two overlay sites; calls VSync internally; IDA: string "MoveImage", VRAM-to-VRAM DMA on channel 2 |
| `0x800396f0` | gpu_SetDefDrawEnv | SetDefDrawEnv (D) | G | 4 / 0 (0 mod) | a0 addr 0x801FC084 x2, addr 0x801FBC14 x1; a1 reg x4; a2 reg x2, const 8 x1; a3 reg x2, const 384 x2 | (DRAWENV*, x, y, w, h) with w = 384 at the sites; the display is 384 wide; IDA: fills DRAWENV exactly (dtd = 1, dfe = h < 257/289 by video mode, tpage = 10) |
| `0x800397b0` | gpu_SetDefDispEnv | SetDefDispEnv (D) | G | 4 / 0 (0 mod) | a0 addr 0x801FBC00 x2, addr 0x801FC070 x2; a1 reg x4; a2 reg x3, const 240 x1; a3 reg x2, const 384 x2 | (DISPENV*, x, y, w, h) with h = 240 and w = 384; IDA: fills DISPENV (disp RECT, screen RECT zeroed, isinter/isrgb24 cleared) |
| `0x800397f0` | gpu_GetTPage | GetTPage (F) | R | 3 / 11 (3 mod) | a0 const 1 x8, const 2 x1; a1 reg x8, mem x2; a2 mem x4, reg x4; a3 mem x4, reg x4 | (tp, abr, x, y) -> texture page word; decoded, standard formula |
| `0x80039830` | gpu_GetClut | GetClut (F) | R | 3 / 11 (4 mod) | a0 reg x14; a1 const 480 x5, reg+494 x3; a2 reg x1; a3 const 256 x1, reg x1 | (x, y) -> (y << 6) | ((x >> 4) & 0x3F) |
| `0x80039850` | gpu_AddPrim | AddPrim (F) | R | 2 / 6 (1 mod) | a0 reg x6, reg+12 x1; a1 reg x8 | links packet a1 into ordering table slot a0 (swaps the 24-bit address fields) |
| `0x80039890` | gpu_SetSemiTrans | SetSemiTrans (F) | R | 4 / 5 (1 mod) | a0 reg x9; a1 reg x5, mem x4; a2 reg x1 | (prim, on): sets bit 1 of the command byte |
| `0x800398c0` | gpu_SetPolyFT4 | SetPolyFT4 (F) | R | 1 / 9 (3 mod) | a0 reg x8; a1 mem x1 | tag length 9, command 0x2C |
| `0x800398e0` | gpu_SetPolyG4 | SetPolyG4 (F) | R | 1 / 0 (0 mod) | a0 reg x1 | tag length 8, command 0x38 |
| `0x80039900` | gpu_SetSprt16 | SetSprt16 (F) | R | 1 / 0 (0 mod) | a0 reg x1 | tag length 3, command 0x7C |
| `0x80039920` | gpu_SetSprt | SetSprt (F) | R | 3 / 6 (3 mod) | a0 reg x7, reg+16 x2 | tag length 4, command 0x64 |
| `0x80039940` | gpu_SetTile | SetTile (F) | R | 1 / 0 (0 mod) | a0 reg x1 | tag length 3, command 0x60 |
| `0x80039960` | gpu_SetLineF2 | SetLineF2 (F) | R | 0 / 2 (1 mod) | a0 reg x2 | tag length 3, command 0x40 |
| `0x80039980` | gpu_SetDrawMode | SetDrawTPage (F) | R | 3 / 6 (3 mod) | a0 reg x7, reg+16 x2; a1 reg x9; a2 const 1 x9; a3 reg x1 | (DR_MODE*, dfe, dtd, tpage, tw): command word 0xE1 and 0xE2 |
| `0x800399b0` | gpu_packet_merge | MargePrim (F) | G | 0 / 4 (1 mod) | a0 reg x4; a1 reg x4 | adds the tag length of a1 to a0 if the sum stays at or below 16 words |
| `0x800399f0` | gpu_helper_800399f0 | SetDrawMode (D) | G | 2 / 2 (1 mod) | a0 reg x2, reg+12 x2; a1 reg x4; a2 const 1 x4; a3 const 31 x4 | called with (x, y, 1, 31); purpose not read; IDA: writes tag length 2, 0xE1 draw mode and 0xE2 texture window from a RECT; 0x80039980 writes 0xE1 only (SetDrawTPage), the two were swapped here before |

### libgte: geometry transform engine and fixed-point math (19 functions)

**Native replacement:** Implement the GTE register file and commands as plain C with the same fixed-point results (saturation and flag bits included), plus the table-driven sine and the matrix helpers. Parity: differential test against the runtime's reference GTE on random inputs and recorded game inputs.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80039a90` | gte_rsin | rsin (F) | R | 0 / 46 (4 mod) | a0 reg x46; a1 reg x1; a2 reg x3, reg+-16 x1; a3 reg x3 | sine of a 12-bit angle (4096 per turn), odd symmetry in code, table lookup in 0x80039ACC; 46 overlay sites in 4 modules |
| `0x80039b60` | gte_helper_80039b60 | rcos (F) | G | 0 / 41 (4 mod) | a0 reg x37, const -2048 x3; a1 reg x3 | math helper with a 12-bit angle style argument (sin/cos/atan family); 41 overlay sites |
| `0x80039c08` | gte_op_80039c08 | InitGeom (D) | A | 1 / 0 (0 mod) | a0 reg x1 | 7 COP2 instructions; IDA: loads the PSY-Q default GTE constants (H 1000, ZSF3 341, ZSF4 256, DQA -4194, DQB 0x1400000, OFX/OFY 0) and sets COP2 usable |
| `0x80039c90` | gte_op_80039c90 | SquareRoot0 (F) | A | 0 / 4 (2 mod) | a0 reg x4; a1 reg x3; a2 reg x1 | 2 COP2 instructions |
| `0x80039dc0` | gte_copy3_via_80039e20 | VectorNormal (F) | A | 0 / 2 (1 mod) | a0 reg+16 x1, reg x1; a1 reg x2 | copies three words through a helper |
| `0x80039fd0` | gte_op_80039fd0 | SquareRoot12 (F) | A | 0 / 2 (2 mod) | a0 reg x2; a1 reg x1; a2 reg x1; a3 reg x1 | 2 COP2 instructions |
| `0x8003a070` | gte_matrix_8003a070 | ScaleMatrixL (F) | G | 2 / 0 (0 mod) | a0 reg x2; a1 reg+92 x1, reg+184 x1 | matrix-sized offsets (+92, +184) at the sites |
| `0x8003a1b0` | gte_matrix_8003a1b0 | ScaleMatrix (F) | G | 0 / 4 (2 mod) | a0 reg x2, reg+16 x2; a1 reg+104 x2, reg x1 | matrix-sized offsets (+92, +104) at the sites |
| `0x8003a2f0` | gte_SetRotMatrix | SetRotMatrix (F) | R | 2 / 4 (2 mod) | a0 reg x4, reg+16 x2; a1 reg+92 x2, reg+184 x1 | loads five words into GTE control registers 0 to 4 |
| `0x8003a380` | gte_SetTransMatrix | SetTransMatrix (F) | R | 2 / 4 (2 mod) | a0 reg x4, reg+16 x2 | loads three words from +0x14 into GTE control registers 5 to 7 |
| `0x8003a3c0` | gte_SetGeomOffset | SetGeomOffset (F) | R | 1 / 1 (1 mod) | a0 reg x1; a1 reg x1, const 112 x1 | (ofx, ofy) shifted left 16 into control registers 24 and 25 |
| `0x8003a3e0` | gte_SetGeomScreen | SetGeomScreen (F) | R | 1 / 1 (1 mod) | a0 const 544 x1, const 1200 x1; a1 reg x1 | projection distance H into control register 26; sites pass 544 and 1200 |
| `0x8003a714` | gte_op_8003a714 | OuterProduct12 (F) | A | 0 / 1 (1 mod) | a0 reg+16 x1; a1 reg x1; a2 reg x1 | 16 COP2 instructions |
| `0x8003a7e0` | gte_op_8003a7e0 | RotTransPers (F) | A | 0 / 3 (1 mod) | a1 reg x3 | loads a vector with lwc2, runs a command, stores results |
| `0x8003a810` | gte_op_8003a810 | NormalClip (F) | A | 0 / 10 (1 mod) | a0 reg x5, mem x2; a1 reg x6, mem x3; a2 reg x6, mem x2 | 5 COP2 instructions |
| `0x8003a840` | gte_op_8003a840 | RotTransPers4 (F) | A | 2 / 5 (3 mod) | a2 reg+56 x4; a3 reg+80 x1 | 18 COP2 instructions |
| `0x8003a970` | gte_big_8003a970 | RotMatrix (F) | G | 2 / 2 (1 mod) | a0 reg+48 x2; a1 reg x2, reg+16 x2 | 163 instructions, no COP2 (software matrix or trig) |
| `0x8003ac00` | gte_big_8003ac00 | RotMatrixZYX (F) | G | 0 / 2 (1 mod) | a0 reg x1, reg+72 x1; a1 reg x2 | 163 instructions, no COP2 |
| `0x8003bfa0` | gte_helper_8003bfa0 | ratan2 (F) | G | 0 / 9 (2 mod) | a0 reg x8, mem x1; a1 reg x8; a2 reg x1, mem x1; a3 reg x1 | two-argument math helper called by two overlays |

### libetc and libapi: VSync, callbacks, root counters (6 functions)

**Native replacement:** Provide the frame clock and callback registration natively. VSync(0/1/n) returns the frame count and blocks until the host frame boundary; the callback installed by Capcom (0x80010BD4: pad read 0x80010FD8 and clock counters only; it does not touch the threads) is called once per frame at the same point in the frame.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80035bd8` | rcnt_reset | ResetRCnt (F) | G | 1 / 0 (0 mod) | a0 addr 0xF2000001 x1 | clears a 16-byte record for counter index < 3 (event class 0xF2000001 passed once) |
| `0x8003c210` | VSync | VSync (F) | S | 3 / 0 (0 mod) | a0 reg x3 | VSync(mode); string "VSync: timeout" |
| `0x8003c4a0` | gpu_vec_call_0C | ResetCallback (F) | A | 2 / 0 (0 mod) | - | calls entry 3 of the libgpu function vector at 0x80062740 |
| `0x8003c530` | VSyncCallback | VSyncCallback (F) | R | 2 / 0 (0 mod) | a0 addr 0x80010BD4 x2 | calls vector entry 5 with code 4 and a function pointer; Capcom installs 0x80010BD4 here (0x80010828) |
| `0x8003c594` | gpu_vec_call_10 | StopCallback (F) | A | 2 / 0 (0 mod) | - | calls entry 4 of the libgpu function vector |
| `0x8003cff0` | callback_slot_set | SetVideoMode (F) | G | 1 / 0 (0 mod) | a0 reg x1 | stores a0 in 0x800627C0 and returns the old value |

### libgcc software floating point (10 functions)

**Native replacement:** Replace by native float operations. The soft-float routines implement IEEE single arithmetic; ARM hardware float gives the same results for + - * / and conversions with round-to-nearest. Verify with a differential test over recorded operands before relying on it.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x8003d020` | softfloat_8003d020 | __addsf3 (F) | A | 0 / 5 (1 mod) | a0 reg x5; a1 hi 0x43800000 x4, mem x1 | one overlay uses it with a 256.0f operand |
| `0x8003d1d0` | softfloat_cmp_eq | __eqsf2 (D) | R | 0 / 7 (1 mod) | a0 reg x5, mem x2; a1 reg x6 | equal if bits equal or both are zero ignoring sign (0x7FFFFFFF mask); IDA: equality with +0/-0 equal |
| `0x8003d200` | softfloat_8003d200 | __fixdfsi (D) | A | 0 / 1 (1 mod) | a0 reg x1; a1 reg x1 | IDA: double to int, err_math on overflow; one SS_DEGI site |
| `0x8003d3c0` | softfloat_8003d3c0 | __fixsfsi (D) | A | 0 / 19 (1 mod) | a0 mem x12, reg x7; a1 const 38 x1, reg x1; a2 reg+20 x1, const 8 x1 | 19 sites in one overlay; IDA: float to int with saturation, 19 AC_MAIN sites |
| `0x8003d470` | softfloat_8003d470 | __floatsidf (F) | A | 0 / 1 (1 mod) | a0 mem x1 | - |
| `0x8003d650` | softfloat_8003d650 | __floatsisf (D) | A | 0 / 6 (1 mod) | a0 reg x6; a1 reg x1 | IDA: int to float with rounding, 6 AC_MAIN sites |
| `0x8003d720` | softfloat_8003d720 | __mulsf3 (F) | A | 0 / 12 (1 mod) | a0 mem x8, reg x4; a1 mem x6, reg x3 | 12 sites in one overlay; operand 0.25f at one |
| `0x8003d860` | softfloat_8003d860 | __subdf3 (F) | A | 0 / 1 (1 mod) | a0 reg x1; a1 reg x1; a2 const 0 x1; a3 hi 0x40420000 x1 | operand 3.0f (0x40420000) at its site |
| `0x8003dc00` | softfloat_8003dc00 | X | A | 0 / 4 (2 mod) | - | not a call target: the 4 "sites" are a halfword table in PL08/PL08X (repeated 0x0C00F700) |
| `0x8003ddc0` | softfloat_8003ddc0 | __subsf3 (F) | A | 0 / 2 (1 mod) | a0 reg x1, mem x1; a1 reg x2 | - |

### libsnd and libspu: sound banks (VAB), sequences, voices, SPU memory (25 functions)

**Native replacement:** Replace by a CoreAudio engine: parse VAB headers and SPU-ADPCM bodies from the extracted files, mix voices (ADSR, pitch, volume, reverb) and play sequences. Parity is measured against SPU output captured from the existing build (see PHASE1_DESIGN.md).

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x8003dec0` | callbacks_stop | SsEnd (F) | G | 1 / 0 (0 mod) | - | EnterCriticalSection, two vector calls, ExitCriticalSection |
| `0x8003df70` | ResetCallback | SsInit (F) | G | 1 / 0 (0 mod) | - | reset chain: vector call, SPU init, DMA mask 7, interrupt setup |
| `0x8003e050` | callbacks_restart | SsQuit (F) | G | 1 / 0 (0 mod) | - | single call into 0x800433B0 |
| `0x8003e070` | spu_op_8003e070 | SsSetSerialAttr (F) | A | 3 / 0 (0 mod) | a0 reg x2; a1 reg x3; a2 const 1 x3 | (a0, a1, 1) into 0x800443C0, an SPU routine |
| `0x8003e130` | spu_op_8003e130 | SsSetMVol (F) | A | 2 / 0 (0 mod) | a0 const 100 x1, mem x1; a1 reg x2 | (100 or a value, a1) into 0x800443C0 |
| `0x8003e3b0` | callbacks_8003e3b0 | SsStart (F) | G | 1 / 0 (0 mod) | - | calls 0x8003E180(1) |
| `0x8003ec00` | snd_op_8003ec00 | X | A | 0 / 1 (1 mod) | - | overlay-only; calls 0x8003F180 and 0x80041D70; not a call target: the one "site" is data in SS_LOVE |
| `0x8003f4c0` | snd_voice_volume | SsSetSerialVol (F) | G | 3 / 0 (0 mod) | a0 reg x3; a1 mem x1, const 127 x1; a2 reg x3 | (voice, volume 127 at one site, ...) into 0x800443C0 |
| `0x8003f5d0` | snd_op_8003f5d0 | SsSetTickMode (F) | A | 1 / 0 (0 mod) | a0 const 1 x1 | touches the SPU state and strings |
| `0x8003f940` | snd_op_8003f940 | SsUtAllKeyOff (D?) | G | 15 / 0 (0 mod) | a0 reg x15 | 15 exe sites with one argument; the most used sound call; IDA (after the segment fix): loops all voices and keys them off; Capcom passes 0 |
| `0x8003fa90` | snd_big_8003fa90 | SsUtKeyOnV (F) | G | 1 / 0 (0 mod) | a0 reg x1; a1 reg x1 | 215 instructions; state at 0x80097400..0x800A0000 |
| `0x8003fdec` | snd_op_8003fdec | SsUtKeyOffV (D) | A | 1 / 0 (0 mod) | - | IDA: voice < 24, keys that voice off now |
| `0x8003ffac` | snd_op_8003ffac | SsUtSetVVol (F) | A | 1 / 0 (0 mod) | a1 mem x1; a2 reg x1 | - |
| `0x80041018` | snd_op_80041018 | X | A | 0 / 2 (2 mod) | a0 reg x2 | overlay-only; not a call target: the 2 "sites" are data in PL12/PL12X |
| `0x80041ee0` | snd_set_byte_80098570 | SsSetAutoKeyOffMode (F) | R | 1 / 0 (0 mod) | a0 reg x1 | stores a0 into 0x80098570 |
| `0x80041ef0` | snd_flag_on_80098520 | SsSetMono (F) | R | 1 / 0 (0 mod) | - | sets halfword 0x80098520 to 1 |
| `0x80041f00` | snd_flag_off_80098520 | SsSetStereo (F) | R | 1 / 0 (0 mod) | - | clears halfword 0x80098520 |
| `0x80041f10` | snd_op_80041f10 | SsVabClose (D) | G | 7 / 0 (0 mod) | a0 mem x7 | called twice by the PAC loader for sound banks (0x400 tag path); IDA: VAB id < 16, frees its SPU memory |
| `0x80041fc0` | snd_VabOpenHead | SsVabOpenHeadSticky (F) | G | 3 / 0 (0 mod) | a0 mem x1, reg x1; a1 mem x2, reg x1; a2 mem x2, reg x1 | passes the internal function 0x80042028 to 0x80042030; used by the PAC loader |
| `0x80042000` | snd_VabOpenHead_ovl | X | G | 0 / 1 (1 mod) | - | variant of the above used by an overlay; not a call target: the one "site" is data in SS_DEGI (a real function starts here, but nothing calls it) |
| `0x80042420` | snd_op_80042420 | SsVabTransBody (F) | A | 1 / 0 (0 mod) | a0 reg x1; a1 reg x1 | - |
| `0x800424e0` | snd_op_800424e0 | SsVabTransBodyPartly (F) | A | 1 / 0 (0 mod) | a0 reg x1; a1 reg x1; a2 mem x1 | - |
| `0x80042670` | spu_op_80042670 | SsVabTransCompleted (F) | A | 2 / 0 (0 mod) | a0 reg x2; a1 reg x1 | sign-extends a0 and calls 0x800442C0 |
| `0x800440b0` | spu_op_800440b0 | SpuGetKeyStatus (F) | A | 1 / 0 (0 mod) | a0 reg x1 | SPU state at 0x80062900 |
| `0x80044200` | spu_SetTransferMode | SpuSetTransferMode (F) | G | 2 / 0 (0 mod) | a0 reg x2 | maps a0 to two globals (0x80062970, 0x800629FC) |

### libcard / libmcrd: memory card files (13 functions)

**Native replacement:** Save games become normal files in the app support folder. The payload bytes the game writes stay identical; the card directory and icon frames are not reproduced. Calls complete through the same status/event protocol the game polls.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80044fc0` | snd_init_chain | MemCardInit (D) | G | 1 / 0 (0 mod) | a0 reg x1 | three calls: 0x80045020, 0x800450B0, 0x80045010; IDA: calls InitCARD, StartCARD and the BIOS _bu_init; FLIRT match SsInitHot rejected (collision) |
| `0x80044ff0` | snd_op_80044ff0 | MemCardEnd (D) | G | 1 / 0 (0 mod) | - | single call into 0x800450F8; IDA: single call into StopCARD; Capcom teardown 0x80012D28 is MemCardStop, MemCardEnd, McxStopCom |
| `0x80045860` | card_start | MemCardStart (D) | G | 1 / 0 (0 mod) | a0 reg x1 | calls 0x800479C0, 0x80047BA0 and 0x8003C564; IDA: resets the libmcrd state, starts the card driver, installs its vsync handler |
| `0x800458d0` | card_stop | MemCardStop (D) | G | 1 / 0 (0 mod) | - | waits for the flag at 0x800A87B0 to clear, then stops |
| `0x80045910` | card_event_op_80045910 | MemCardExist (D) | S | 1 / 0 (0 mod) | a0 mem x1 | string "event multiple open"; IDA: queues request 1 (exist) for a channel |
| `0x80045c94` | card_event_op_80045c94 | MemCardAccept (D) | S | 1 / 0 (0 mod) | a0 mem x1 | string "event multiple open"; IDA: queues request 2 (accept) for a channel |
| `0x80045fa4` | card_open | MemCardOpen (D) | S | 7 / 0 (0 mod) | a0 mem x7; a1 addr 0x80055F30 x4, addr 0x80055F44 x3; a2 const 1 x7 | open(channel, name, mode 1): names at 0x80055F30 ("BASLUSP01060-JOJOD") and 0x80055F44 ("...-JOJOX"): the two save files; IDA: (chan, name, flags); opens "bu<chan>:<name>", "file already open" guard |
| `0x8004612c` | card_sync | MemCardClose (D) | G | 8 / 0 (0 mod) | a2 const 1 x2 | 8 exe sites, third argument 1 at two of them; IDA: closes the open file and clears the handle |
| `0x80046170` | card_read | MemCardReadData (D) | S | 4 / 0 (0 mod) | a0 addr 0x801EF800 x3, addr 0x801D3800 x1; a1 reg x3, const 640 x1; a2 const 8192 x3, const 128 x1 | string "file not open"; reads 8192-byte blocks into 0x801EF800 or 0x801D3800; IDA: (adrs, ofs, bytes), 128-byte alignment checks |
| `0x800467b0` | card_write | MemCardWriteFile (D) | S | 2 / 0 (0 mod) | a0 mem x2; a1 addr 0x80055F30 x1, addr 0x80055F44 x1; a2 reg+44 x1, addr 0x801D3800 x1; a3 reg x2 | strings "system busy" and "file already open"; IDA: Capcom writes "BASLUSP01060-JOJO..." from 0x801D3800, 106,496 bytes |
| `0x80046c64` | card_set_callback | MemCardCallback (D) | R | 6 / 0 (0 mod) | a0 addr 0x80015598 x4, reg x2 | stores a0 (Capcom function 0x80015598) in 0x800A87F4, returns the old one; IDA: stores the callback |
| `0x80046d94` | card_file_op_80046d94 | MemCardCreateFile (D) | S | 2 / 0 (0 mod) | a0 mem x2; a1 addr 0x80055F30 x1, addr 0x80055F44 x1; a2 const 1 x1, const 13 x1 | takes a file name at the two save names; second argument 1 or 13; IDA: (chan, name, blocks), maps BIOS results to 0/7/4/6 |
| `0x800472fc` | card_op_800472fc | - | S | 1 / 0 (0 mod) | a0 mem x1 | string "system busy"; IDA: result mapping like MemCardCreateFile; DeleteFile or Format, not settled |

### libpad: controller init, state, DualShock detection and vibration (library code, not the BIOS) (6 functions)

**Native replacement:** The native pad piece fills the raw pad buffers 0x8006CE68 and 0x8006CE90 from GameController once per frame, so PadInitDirect/PadStartCom become no-ops (and the library SIO driver must stop) or the emulated driver and the adapter both write the buffers. PadGetState must report a stable pad (Capcom clears the record on state 1), PadInfoMode(port, 2, 0) reports whether a DualShock is present, and PadSetAct/PadSetActAlign carry the two motor bytes, which the native layer turns into GameController haptics (IDA pass: vibration is real, 256 overlay call sites reach the Capcom rumble wrapper 0x80029714).

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x8004d8a0` | pad_start | PadStartCom (F) | A | 1 / 0 (0 mod) | a1 reg x1 | called right after pad_init by the Capcom pad setup 0x80010F60 (role GUESS from the call site); calls 0x8004E090 |
| `0x8004d92c` | cd_op_8004d92c | PadGetState (F) | A | 1 / 0 (0 mod) | a1 mem x1; a2 mem x1 | - |
| `0x8004d9f8` | cd_op_8004d9f8 | PadInfoMode (D) | A | 1 / 0 (0 mod) | a0 reg x1; a1 const 2 x1; a2 reg x1 | IDA: term 1 current ID, 2 extended ID, 3 extended offset, 4 ID table; Capcom asks (port, 2, 0) to detect a DualShock |
| `0x8004dc6c` | libc_op_8004dc6c | PadSetActAlign (D) | G | 1 / 0 (0 mod) | a0 reg x1; a1 addr 0x80055E88 x1 | calls through a pointer at 0x80063594 then 0x8004F3CC with the hex digit table "0123456789ABCDEF"; IDA: Capcom passes the align table 0x80055E88 = 00 01 FF FF FF FF (two DualShock motors) |
| `0x8004dcec` | libc_op_8004dcec | PadSetAct (D) | G | 1 / 0 (0 mod) | a0 reg x1; a1 reg+1 x1; a2 const 2 x1 | calls 0x8004EB10 with a2 = 2; IDA: Capcom passes 2 motor bytes per frame from 0x80073CD8 |
| `0x8004fd40` | pad_init | PadInitDirect (F) | A | 1 / 0 (0 mod) | a0 reg x1; a1 reg x1 | called once by the Capcom pad setup 0x80010F60 with the two raw pad buffers 0x8006CE68, 0x8006CE90 (role GUESS from the call site); 88 instructions; calls bzero |

### libds: CD-ROM command queue and sector reads (identified in the IDA pass; earlier called libcd) (18 functions)

**Native replacement:** Not reimplemented. The final game reads data files by index through the file layer and plays XA music through the audio engine, so libds disappears once the Capcom loader (about 0x80017000..0x80019000) is rewritten. During the hybrid stage the CD controller of the PS1 layer serves sectors from the extracted folder (piece B3).

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80049370` | cd_op_80049370 | DsInit (D) | A | 1 / 0 (0 mod) | - | command-queue helper; IDA: Capcom loops until it returns 1; resets the 8-slot queue, installs the libds handlers |
| `0x800494b4` | cd_op_800494b4 | DsReset (D?) | A | 1 / 0 (0 mod) | a0 reg x1 | touches the read callback slot; IDA: same reset without the busy check |
| `0x800495e0` | cd_Control | DsCommand (D) | R | 20 / 0 (0 mod) | a0 const 9 x9, const 14 x4; a1 reg x12, reg+42 x2; a2 reg x20; a3 const -1 x20 | CdControl core (command, parameter, result queue slot): commands 9 (Pause), 13 (Setfilter), 14 (Setmode) at the sites; 20 exe sites in the loader; IDA: (com, param, cbsync, count) pushed into the command queue |
| `0x80049824` | cd_Control_with_callback | DsPacket (D) | R | 8 / 0 (0 mod) | a0 mem x8; a1 reg+8 x8; a2 const 6 x6, const 21 x2; a3 addr 0x8001824C x5, addr 0x800181D8 x2 | five arguments: parameter = CdlLOC at record+8, command 6 (ReadN) or 21 (SeekL), callback = Capcom function 0x8001824C or 0x800181D8; IDA: (mode, DslLOC *pos, com, func, count), the exact DsPacket shape |
| `0x80049bc8` | cd_op_80049bc8 | DsSync (D) | A | 1 / 0 (0 mod) | a0 const -1 x1; a1 reg+24 x1 | IDA: (id, result*) looks up the queue entry, returns its status |
| `0x80049e4c` | cd_Init | DsFlush (D?) | R | 9 / 0 (0 mod) | a0 reg x2 | clears the 8-slot command queue (24 bytes each) and starts the controller; IDA: clears the 8 queue slots, ends the ready system; 10 Capcom sites |
| `0x80049edc` | cd_op_80049edc | DsSystemStatus (D?) | A | 3 / 0 (0 mod) | - | IDA: 1 idle, 2 busy |
| `0x80049f28` | cd_queue_count | DsQueueLen (D?) | R | 7 / 0 (0 mod) | a0 reg x1 | returns the queued command count (0x800A8C98); returns the queued command count (0x80098C98); FLIRT match GsGetWorkBase rejected (one-load getter collision) |
| `0x80049f38` | cd_Status | DsStatus (D) | G | 1 / 0 (0 mod) | - | returns the status byte from 0x8004A408; IDA: returns the last status byte; Capcom tests bit 0x20 |
| `0x8004cb00` | cd_op_8004cb00 | DsMix (F) | A | 1 / 0 (0 mod) | a0 reg x1 | calls 0x8004C248, returns 1 |
| `0x8004cb20` | cd_GetSector | DsGetSector (F) | G | 2 / 0 (0 mod) | a0 addr 0x80111000 x1; a1 const 512 x1, reg x1 | copies 512 words from the controller to a buffer (0x80111000 at one site), returns 1 on success |
| `0x8004cb80` | cd_IntToPos | DsIntToPos (F) | R | 4 / 0 (0 mod) | a0 mem x4; a1 reg+8 x4; a2 reg x1 | LBA + 150 to minute/second/frame in BCD, written to a CdlLOC |
| `0x8004cc84` | cd_PosToInt | DsPosToInt (F) | R | 1 / 0 (0 mod) | a0 reg+37 x1 | CdlLOC to LBA |
| `0x8004d280` | cd_op_8004d280 | DsStartReadySystem (F) | A | 1 / 0 (0 mod) | a0 addr 0x800182D4 x1; a1 const 600 x1 | registers Capcom function 0x800182D4 with 600 |
| `0x8004d304` | cd_op_8004d304 | DsEndReadySystem (F) | A | 3 / 0 (0 mod) | - | calls 0x800495E0 |
| `0x8004d368` | cd_SetDebug | DsReadySystemMode (F) | R | 1 / 0 (0 mod) | a0 const 1 x1 | stores a0 in 0x80063564, returns the old value; site passes 1 |
| `0x8004d820` | cd_SyncCallback | DsSyncCallback (F) | R | 10 / 0 (0 mod) | a0 addr 0x80017CC8 x7, reg x1 | stores a0 (Capcom function 0x80017CC8 at 7 sites) in 0x800A8D78, returns the old value |
| `0x8004d834` | cd_ReadyCallback | DsReadyCallback (F) | R | 4 / 0 (0 mod) | a0 reg x4 | stores a0 in 0x800A8D7C, returns the old value |

### libmcx: PocketStation commands (identified in the IDA pass; earlier filed as libc heap/libc ops) (7 functions)

**Native replacement:** Stub as "no PocketStation present". The game uses it around memory-card saves (show/hide the transfer animation) and to query the running PocketStation app; overlay M/PDA.BIN is the PocketStation app itself (a memory-card file image with ARM code). The stub must return the results the Capcom code takes for an absent device; read 0x80014D44, 0x80014F28 and 0x80015218 before writing it.

| Address | Placeholder name | PSY-Q name | Conf | Sites exe / overlay | Capcom args | Notes |
|---|---|---|---|---|---|---|
| `0x80050920` | heap_op_80050920 | McxStartCom (D) | G | 1 / 0 (0 mod) | a0 reg x1 | critical section around a heap operation; IDA: installs an interrupt handler, enables VBLANK in I_MASK; called with MemCardStart |
| `0x80050990` | heap_op_80050990 | McxStopCom (D) | G | 1 / 0 (0 mod) | - | critical section around a heap operation (0x80045470 with 2, 0x8006364C); IDA: removes the handler |
| `0x800510bc` | libc_op_800510bc | McxSync (D) | G | 4 / 0 (0 mod) | a0 reg x4; a1 reg x4; a2 reg x3, reg+16 x1 | four exe sites, (a0, a1, a2) style; IDA: (mode, *cmd, *result); mode 0 blocks until the command finishes |
| `0x8005149c` | libc_op_8005149c | McxGetApl (D) | G | 1 / 0 (0 mod) | a0 mem x1; a1 reg+16 x1 | IDA: command 1, (port, int *apl) |
| `0x80052c94` | libc_op_80052c94 | McxShowTrans (D) | G | 1 / 0 (0 mod) | a0 mem x1; a1 const 1 x1; a2 const 30 x1 | site passes (x, 1, 30); IDA: command 6, (port, dir, timeout); Capcom shows it with (1, 30) while writing the save |
| `0x80052dc4` | libc_op_80052dc4 | McxHideTrans (D) | G | 1 / 0 (0 mod) | a0 mem x1 | IDA: command 7, (port) |
| `0x80053214` | libc_op_80053214 | - | G | 1 / 0 (0 mod) | a0 mem x1 | calls 0x80053240 with two globals; IDA: command 19 with two result words; McxAllInfo or McxGetSerial, not settled |

## What is not covered

- The 34 callback and table targets inside the libraries (G4) and library-internal functions: not needed once the API above is replaced.
- Indirect calls from Capcom code through function pointers into the libraries: not counted (as in G1). The pointers Capcom hands to libraries (`0x80010BD4`, `0x80015598`, `0x80017CC8`, `0x800181D8`, `0x8001824C`, `0x800182D4`) are the callbacks the native layer must call back into.
- Rows with confidence G or A need a closer read before the matching native function is written; the row note says what is known.

