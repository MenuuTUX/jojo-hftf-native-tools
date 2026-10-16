# Phase 1 design: the native platform layer

Status: design for Phase 1 only. Facts come from `PHASE0_REPORT.md` and `PHASE1_SURFACE.md`; anything not measured is marked GUESS. Piece B3 (the file layer) is the first thing built from this document; its result is section 9.

## 1. Goal and stages

Goal: the game's Capcom code runs without any PS1 hardware layer, with Apple frameworks behind a small C interface. Three stages, each one runnable:

| Stage | Capcom code | Platform | State today |
|---|---|---|---|
| H0 | translated (generated C) | PS1 layer of psxrecomp (GPU, SPU, CD, BIOS emulation) | exists, boots to a fight |
| H1 (Phase 1) | translated | native pieces replace the Sony libraries one family at a time, the rest still PS1 layer | file layer is piece B3 |
| F (Phase 2 and 4) | rewritten as readable C | native pieces only | gate in section 6 |

Each H1 piece is compiled into the tools build but **off by default**; it is switched on per run with an environment variable (`JOJO_FILE_LAYER=1` for B3), so a run with no variables set is the REFERENCE (H0) behavior and a regression is bisected by switching one piece. Piece order (revised after `PHASE1_REVIEW_RESULT.md`): files (done), pad, saves, GTE and math, GPU together with the frame clock and callbacks, audio. (The frame clock moves next to the GPU because in H1 it is tied to emulated interrupt and GPU timing and replacing it alone changes nothing measurable.)

## 2. The C interface between game code and platform

One header, `platform/jojo_platform.h`, plain C99, no PS1 types. Game code (translated in H1, rewritten in F) only sees these functions. Names are placeholders. Sketch (not final):

```c
/* frame clock and callbacks (replaces VSync, VSyncCallback, DrawSync, ResetCallback) */
uint32_t plat_frame_count(void);                       /* frames since start, 60 Hz game time */
void     plat_wait_frames(unsigned n);                 /* VSync(n) semantics: returns at a frame boundary */
void     plat_set_frame_callback(void (*fn)(void));    /* called once per frame, before game work resumes */

/* cooperative threads (replaces OpenThread, ChangeThread, CloseThread and the Capcom wrapper's needs) */
int      plat_thread_create(void (*entry)(void*), void *arg);   /* 3 slots */
void     plat_thread_yield_to_main(void);
void     plat_thread_resume(int id);
void     plat_thread_destroy(int id);

/* files (replaces libcd for data) */
int64_t  plat_file_size(unsigned index);
int      plat_file_read(unsigned index, uint64_t offset, void *dst, size_t len);  /* 0 ok */

/* pad (replaces the library pad driver pad_init/pad_start and its writes to the raw buffers) */
uint16_t plat_pad_buttons(int port);   /* PS1 convention, 1 = released; analog and rumble later */

/* saves (replaces libcard) */
int      plat_save_read(const char *name, void *dst, size_t len);
int      plat_save_write(const char *name, const void *src, size_t len);

/* GPU (replaces libgpu): the game submits a frame as a draw list */
typedef struct { /* one item: tri, quad, rect, line, fill, vram copy */ } PlatDraw;
void     plat_gpu_begin_frame(const PlatDispEnv *disp, const PlatDrawEnv *draw);
void     plat_gpu_submit(const PlatDraw *items, size_t n);       /* in ordering-table order */
void     plat_gpu_vram_upload(int x, int y, int w, int h, const uint16_t *pixels);
void     plat_gpu_end_frame(void);                               /* presents at the next display refresh */

/* audio (replaces libsnd, libspu, XA streaming) */
int      plat_audio_bank_open(const void *vab_head, size_t head_len);   /* returns bank id */
void     plat_audio_bank_body(int bank, const void *adpcm, size_t len);
int      plat_audio_voice_on(int bank, int program, int tone, int note, int vol_l, int vol_r);
void     plat_audio_voice_off(int voice);
int      plat_audio_seq_play(int bank, const void *seq, size_t len);
int      plat_audio_xa_play(unsigned file_index, unsigned channel);

/* math (replaces libgte and libgcc) */
int16_t  plat_sin(int angle), plat_cos(int angle);
/* GTE register file and commands: gte_set_ctrl, gte_set_data, gte_command(cmd), gte_get_data */
```

Rules for the interface:
- No PS1 address leaks through it. Pointers are host pointers. In H1 the adapters translate guest addresses.
- Game state that today lives at fixed RAM addresses stays there during H1 (the object layout is the contract until Phase 2), so the interface carries buffers, not game objects.
- Everything is called from one game thread. Audio mixing has its own thread and shares only the voice state through a lock-free queue.

## 3. How translated code calls it during H1

Mechanism (read in `psxrecomp/docs/GUEST_IMPLEMENTATIONS.md` and `HLE_EXECUTION.md`): `psxrecomp_select_guest_implementation` binds a hand-written C function to a generated function symbol (`func_8003XXXX`). The generated shard's original body is renamed (`<prefix>_func_...`) and kept as the LLE reference; generated code is not edited. A replacement has the signature `void func_XXXXXXXX(CPUState *cpu)`: arguments are read from `cpu->gpr[4..7]` (and the stack at `gpr[29]+16` for the fifth and later), results go to `gpr[2]`, memory is reached through `cpu->read_word`, `write_word`, `read_byte` and so on, and a callback into game code is made with `psx_mod_call_guest(cpu, function, ...)`.

Consequences, all to be respected by the H1 adapters:
- One CMake family per library area (files, frame clock, pad, saves, math, GPU, audio), each with its own `SNAPSHOT_TAG`. Separate build directories for REFERENCE (all PS1 layer) and ENHANCED (native pieces). Do not mix.
- REFERENCE rule: every comparison run (differential harness, switch logs, traces) uses the tools build with **no** `JOJO_*` piece variable set, or a separate reference build. The pre-Phase-1 binary is kept at `runs/phase0-002/JoJoPS1`.
- Overlay rule: 46 of the Sony functions are also called from overlays, which run as runtime-compiled shards or in the interpreter. Every replacement must show, with per-caller-region call counts in one run, that calls from overlay code reach it (compare with a run where the piece is off). A replacement that only catches exe calls is not done.
- An adapter implements the documented caller contract of the function, not its instruction sequence. Timing may differ. The caller contract of each function is in `PHASE1_SURFACE.md` (arguments as Capcom uses them). Unsupported argument values must fail loudly (log and halt in debug builds), not silently.
- Everything below the replaced function may stay PS1 layer: for example `gpu_LoadImage` can be native while `gpu_DrawOTag` still drives the emulated GPU, but then the two disagree about VRAM. Therefore the GPU family is replaced as a whole (all 29 libgpu entries and the DMA path) or not at all.
- Capcom code that is not in the 142 but touches the same state (pad update `0x80011020`, scheduler `0x80010BD4`, tile uploader `0x8002059C`) keeps running translated, and the adapters keep the memory it reads in the same layout.

## 4. Native target and plan for each area

**Files (piece B3).** The extractor (`tools-phase1/extract_disc.py`) copies the 1,063 data files of the user's own disc into a folder with `index.tsv` (path, LBA, size, and the exe's 1,060-record table). `platform/file_layer.c` serves them by game file index (`jfl_read_index`) and, for the hybrid stage only, by sector. The rewritten loader calls `plat_file_read(index, ...)`; no libcd, no LBA. The 12 XA files (426 MB, Form 2 sectors) are listed but not copied; they move with the audio piece.

**Frame clock, callbacks, threads.** The clock is a 60 Hz game tick that the presentation (60 or 120 Hz, section 5) follows. Capcom's three-thread scheduler (`PHASE1_SURFACE.md`, section on coroutines) is run by the main loop `0x800100C8`, not by the vblank callback: once per frame the dispatcher `0x800107A0` enters runnable threads in slot order, and after the frame's draw and swap the countdown `0x80010D6C` turns finished waits into runnable. The vblank callback `0x80010BD4` only reads the pads and updates clocks. In H1 the runtime already runs these BIOS threads deterministically (HLE TCB), so no native thread code is needed until F; in F the threads become coroutines run by the main loop with strict hand-off (each needs GTE access: Capcom sets COP2 usable in the BIOS thread table at startup, `0x80010754`). Guard: log every switch (main-loop frame, from, to) in H0 and in H1 and compare the sequences.

**Pad.** GameController gives buttons and sticks; the adapter writes the raw pad buffers (`0x8006CE68`, `0x8006CE90`) in the same format once per frame before the vblank callback runs. The library pad driver (`pad_init` `0x8004FD40`, `pad_start` `0x8004D8A0`, called from the Capcom pad setup `0x80010F60`) is stubbed so it stops writing those buffers; read `0x80053800` first to confirm it is the SIO pad driver. Rumble (VIBRATE option exists) maps to haptics later. Remapping lives in the platform layer, not the game.

**Saves.** Two files, `JOJOD` and `JOJOX`, in `~/Library/Application Support/<app>/`. The payload is what the game writes today (8192-byte blocks); the card directory and icon frames are not reproduced. Completion events are signalled the way the game polls.

**GTE and math.** Plain C fixed-point implementation of the GTE registers and the commands the game uses (the 19 libgte functions plus the inline COP2 instructions inside Capcom code, which today are in generated code and need the same functions in F). The sine table is regenerated and compared with all 4,096 original values before it replaces the library table.

**GPU to Metal.** In H1 the translated code still builds GP0 packets in ordering tables. The adapter decodes them (the packet layouts are the ones `psx_gpu_frame.py` decodes) into the `PlatDraw` list and keeps a 1024x512 16-bit VRAM image on the CPU, uploaded to a Metal texture by dirty rectangle; textured draws sample it with a CLUT shader (4-bit, 8-bit, 16-bit). All four semi-transparency modes, the texture window, drawing area and draw offset are handled in the shader or by state. In F the Capcom emitter (`0x800216DC`, `0x80021D94`, the tile cache `0x80020C60` and the uploader) is rewritten to produce `PlatDraw` items directly from decoded sprite atlases, and VRAM disappears except for full-screen images. Two display modes from the start: an exact 384x240 mode (reference for checking) and a scaled mode.

**Audio to CoreAudio.** VAB headers (112 of them, pBAV magic) and SPU-ADPCM bodies are parsed by the platform from the extracted files; voices are mixed with the SPU's envelope and pitch rules into a CoreAudio render callback. Sequences (the game's music sequencer calls) and XA music (12 files, stereo ADPCM, 17,286 non-audio sectors skipped) are decoded natively. SPU reverb is last.

## 5. Presentation, pacing and later modernization

Game logic stays 60 Hz. Presentation runs at the display rate; 120 Hz means repeating or interpolating frames in the renderer, not running the game faster. Widescreen and scaling are properties of the Metal presenter and are off in the reference mode.

## 6. Final-target build gate

The final target (`jojo`, to be created in Phase 2/4) must fail to build or package if any of these is true. A script `tools-phase1/final_gate.py` (not written yet) runs on the target's source list and on the built product:
1. a source file under `generated/` or any `psxrecomp` path is part of the target;
2. any symbol matching `func_[0-9A-F]{8}`, `CPUState`, `psx_` or `gte_execute` exists in the binary;
3. any source includes a psxrecomp header or uses an address in `0x1F80xxxx`, `0x8001xxxx`..`0x800Fxxxx` as a literal;
4. 4,096 random 32-byte windows taken from the extracted exe and overlay files are found in the binary or its resources (that would mean game code or data was embedded);
5. the strings `Sony Computer Entertainment` or `psxrecomp` appear in the product.
Rule 2 and 3 are expected to fail for all of H1; they are the definition of "done" for Phase 4.

## 7. How each piece is measured against the original

All comparisons are against the existing recompiled build (PS1 layer), never another emulator.

| Piece | Check | Pass criterion |
|---|---|---|
| Files | every sector the CD controller serves during a run is compared with the disc image; run to a fight with the disc image's data sectors disabled | 0 mismatches; 0 reads of data sectors from the image; boots to a fight |
| Frame clock, threads | sequence of (frame, thread switch) pairs and of scheduler calls (`fn_entry` ring, claim L4) over 3,000 frames | identical sequences |
| Pad | raw buffers and the `0x8006CEBA` records for recorded input scripts (the `press` command drives both builds) | identical per frame |
| Saves | file bytes after the game saves, compared with the payload extracted from the card image written by the PS1 layer | identical payload |
| GTE, math, softfloat | random and recorded operands against the runtime's `gte.cpp` and against the generated soft-float routines | bit-exact |
| GPU | capture the GP0 stream and the screenshot of the same frame (`gpu_frame_dump`, `screenshot`), replay the stream through the Metal path in exact mode, compare images | number of differing pixels and maximum channel error reported per frame; target is 0 on opaque geometry, a stated tolerance on blended geometry; no claim of exactness without the number |
| Audio | decode every VAB body and XA sector natively and compare PCM with what the PS1 layer feeds its SPU (`audio_trace`, `spu_cd_audio_push`) | ADPCM decode bit-exact; mix compared by RMS error against captured output |

## 8. Risks and decisions for the user

- **GPU exactness.** The PS1 GPU's rasterization rules (fill rule, dithering, texture window, semi-transparent blends) differ from a modern GPU; the exact-mode shader can match opaque geometry but blended and dithered pixels will need measurement. The plan reports measured differences instead of promising identity.
- **Threads.** Fibers with hand-off keep the original switch order. The alternative is rewriting the three threads as a frame state machine in Phase 2; it is cleaner but is a game-code rewrite, so H1 uses fibers. Decision for the user: keep fibers in F, or schedule the rewrite?
- **XA music** needs 426 MB of Form 2 sectors in a usable form. Decision for the user: extract XA as raw sector payloads into the build folder at extraction time (about 490 MB), or decode to compressed audio files once? The first keeps identical decoding; the second saves space.
- **Rows with G or A confidence** in `PHASE1_SURFACE.md` (81 of 142) need a closer read before the matching adapter is written; most are sound and libgte internals.

## 9. Result of piece B3 (file layer), measured 2026-10-12

Built: `platform/file_layer.c/.h` (final-target C), `tools-phase1/extract_disc.py` (1,063 form 1 files, 148 MB, `index.tsv`), `hybrid/psx_cd_sector_override.c` plus a 10-line hook in the framework copy of `cdrom.c` (`hybrid/README.md`). The PS1 CD controller now asks the file layer for every sector first.

Measured (labels as in Phase 0):
- **SCRIPT** `tools-phase1/check_file_layer.py`: all 1,060 records of the exe file table read through `jfl_read_index` (whole file and a 5,000-byte slice from an odd offset) equal the disc bytes at (LBA, size); 58,269 sectors read through the sector path equal the disc sectors (all sectors of every file under 4 MB, every 16th sector of the larger ones); 0 mismatches.
- **LIVE** run `runs/phase1-001/run_verify.log`: from boot to the first fight with the layer serving and comparing each sector against the disc image: 3,763 sectors served from the folder, 3,763 verified, 0 mismatches (compared are the 2,072 bytes before the EDC/ECC area).
- **LIVE** run `runs/phase1-001/run_serve.log`, layer serving without comparison: the game reaches the first fight (`fight_reached_serve.png`, frame 7,794) just as in H0. 3,735 sectors were served from the folder, 0 sectors inside form 1 files came from the disc image. What still comes from the image: 11,858 XA music sectors and 10 reads of ISO structure sectors (LBAs 16, 18 and 22, read three times; not game files).
- Not measured: whether the fight itself plays identically beyond reaching it (no input script was compared); the generated EDC/ECC bytes (zero) are never read by the controller model.

What this does not yet deliver: the game still goes through libcd and the emulated CD controller, and the 1,060-record table and LBA conversion still run in the translated loader. The final form is the loader calling `plat_file_read(index, ...)` (section 2); that needs the loader (`0x80017000..0x80019000`) rewritten in Phase 2, and the XA files move with the audio piece. Next piece in the order of section 1: frame clock, callbacks and the three-thread scheduler.

## 10. Results of the remaining pieces (2026-10-13)

The per-piece results, the numbers and their run directories are in `PHASE1_REPORT.md`. Short form: pad, libgte (18 of 19), soft float and libc math, kernel (3 of 7), CD/libds, native XA decoder, libsnd/libspu (22), saves (20 functions) and the GPU decoder, ordered VRAM replay and C rasterizer exist and are wired as hybrid adapters (`hybrid/jojo_*.c`, `JoJoPS1/CMakeLists.txt`). With every piece on, the game runs 10,000 frames into a fight (start frame 4469, same as the unmodified build) and the emulated SIO and memory card are not touched; the SPU and CD counters are flat after the BIOS boot; the GPU counter is dominated by the translated `VSync`. Exact per-frame state identity is not achieved (see the Timing section of the report); the GPU in-game pixel match and an end-to-end save are open.
