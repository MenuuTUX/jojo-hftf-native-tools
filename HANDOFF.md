# JoJo HFTF: Apple-native rebuild, handoff for a fresh session

Written 2026-10-12 at the end of a long session. Read this first, then follow `~/Developer/High Priestess/AGENTS.md` (preflight, Graphify, Headroom) and the global `~/.claude/CLAUDE.md` (no `git init` or commits unless asked, no em dashes in prose meant for sending, surgical scope).

## Goal (the user's words, condensed)
Get JoJo's Bizarre Adventure (HFTF) modernized and running natively on this Mac with no Sony code and no PS1 hardware layer in the final repo. The end state is a repo of readable code that compiles into the game on Apple Silicon.

## Decisions the user made
- Gameplay stays the same as the original PS1 game: hitboxes, moves, frame data, all unchanged. The user does not care about function names, only about behavior.
- Final repo has no emulator, no recompiled or embedded machine code, no PS1 memory map, no console GPU/SPU/CD/BIOS emulation, no Sony library code. Everything is Apple-native: Metal, CoreAudio, GameController framework, Xcode app bundle, Game Mode.
- No game engine (no Unity, no Godot). Game logic in plain C. Swift or Objective-C for the app shell, windowing, Metal host, input, audio, menus. If the user later asks for Swift-only logic, take care with integer wraparound (use the `&+` family, fixed-width types).
- A fake PS1 layer is acceptable while developing, as a temporary stage only. Add a build gate that fails if any translated code or PS1 layer remains in the final target.
- Replace the Sony libraries (libgpu, libspu, libcd, libpad, libcard, libgte, BIOS calls) with native implementations: draw list rendered by Metal, CoreAudio for sound, CD audio tracks extracted to audio files, game files read from an extracted folder, controllers through GameController, saves as normal files, GTE math as plain C with identical fixed-point results.
- Modern pixel-game treatment is wanted: clean pixel scaling, widescreen, 120 Hz presentation, remappable controls, better sprite-sheet/atlas asset pipeline with readable data files, possibly rollback netcode later. Art and sound are Capcom's; they come from the user's own disc at build time and are never shipped in the repo.
- The user said to stop comparing against other emulators ("they're the same"). Do not build or install DuckStation or any emulator. Do not do image parity runs against another emulator.
- Do not download or install anything without asking the user first (file name, source, size). Do not delete things you did not create.
- Model setup requested: Sonnet at high effort for the main session, Haiku sub-agents to save usage. Give Haiku agents narrow, concrete jobs; do the judgement and writing of findings yourself (earlier agents could not write .md files and twice deleted evidence despite instructions).

## What exists today (facts, measured or observed)
- Disc: `../JoJo's Bizarre Adventure (USA)/` (.bin and .cue). The executable on it is `SLUS_010.60`.
- `ps1-port/psxrecomp/` is a clone of the psxrecomp static recompiler (PolyForm Noncommercial; see its LICENSE). `ps1-port/JoJoPS1/` is the scaffolded game project made with it: `game.toml`, `symbols.toml`, `seeds/ghidra_funcs.txt` (682 seeds), `generated/` (26 shards, about 1.25 million lines of C, 37 MB; a one-instruction-at-a-time translation of the MIPS executable), and build dirs `build-release` (windowed arm64), `build-tools` (same with debug server, `PSX_DEBUG_TOOLS=ON`), `build-apple` (Xcode project, partly made by a stopped agent, not reviewed), `build-recompiler`.
- The PS1 recompile boots on Apple Silicon and rendered the intro, Mode Menu and a live match (see `boot-frame-1.png`, `boot-frame-2.png`, `boot-frame-3-fight.png`). The user has not yet said whether video, audio and controls look and sound right in the window. Byte-exact or frame-exact parity with a real PS1 was never measured. This translated build is a dev-only reference, not the product.
- Run it: `cd ps1-port/JoJoPS1/build-release && ./JoJoPS1`. Headless with debug server: `cd ps1-port/JoJoPS1/build-tools && ./JoJoPS1 --headless --debug-port 4370 --memcard-dir <dir>`. Protocol is JSON lines over TCP 4370 with key `"cmd"` (`ping`, `frame`, `gpu_state`, `screenshot_file`, `pad_status`, `press`). `ping` frame reads 0 on the native build; use the `frame` command. `screenshot_file` fails with "display disabled" in headless mode. Python helpers are in `psxrecomp/tools/` (`psx_gpu_frame.py` DebugConn, `gpu_frame_capture.py`). There is a driver helper in the old session scratchpad (`ps1drive.py`); rewrite it if needed. Use `export PATH=/opt/homebrew/bin:$PATH` for Python 3.14 and cmake/ninja.
- The Xcode Metal Toolchain is installed (the user approved it; keep it). Everything else installed for the DuckStation oracle was deleted at the user's request.
- Partial work from two stopped agents (not reviewed, treat as unverified): `ps1-port/JoJoPS1/apple/bench_headless.py` and the generated `build-apple` Xcode project. The Metal renderer agent left no new source files. Nothing was written to `METAL_PORT.md` or `APPLE_BUNDLE.md`.
- Engine facts relevant to the plan: the runtime has a renderer vtable `GpuRenderBackend` in `psxrecomp/runtime/include/gpu_render.h` with software, OpenGL and Vulkan backends (`gpu_render.c`, `gpu_gl_renderer.c`, `gpu_vk_renderer.c`); frame interpolation is OpenGL-only (`docs/FRAME_RATE.md`); there is rollback netplay code (`psx_netplay_rb.c`, off in our build, `PSX_NETPLAY=OFF`); HD texture packs exist (`docs/HD_TEXTURE_PACKS.md`); the engine supports swapping in hand-written functions (`docs/GUEST_IMPLEMENTATIONS.md`, `docs/HLE_EXECUTION.md`).

## The separate arcade (CPS3) track, held, not the current focus
Arcade ROM program, MAME 0.289 captures, a hand-written SH-2 core and typed CPS3 devices live in `../src/` with probes at the top of `native-port/` and evidence under `~/Developer/High Priestess/runtime/native-port/evidence/`. Measured: the SH-2 core matches MAME on 1440 of 1521 recorded pairs; 3 instruction behaviors are disputed (MAC.L with S=0, MAC.W, MOV.x @-Rn with Rm==Rn) and need the SH7604 manual; 121 palette bytes at 0x040AFC00 in frame 846 are not produced; 70 pairs have no captured memory windows. Nothing from the arcade side is playable. The arcade game is the original HFTF; the PS1 disc is a port whose differences from the arcade have not been compared. The user said they do not mind which base is used and wants whichever is easier; PS1 was recommended.

## Plan
Phase 0, read-only analysis (nothing built yet):
1. Map every file on the disc (container formats, compression, where art, sound, CD audio and data tables live).
2. Classify the 1.25M translated lines into Sony library code, BIOS support, game code and data. Record the split.
3. Find the main loop, the fight loop and the per-character tables. Find where per-player state lives (two player slots at a fixed stride) and how moves, hitboxes and frame data are stored (data tables vs code routines). This decides the real size of the job.

Phase 1, native platform layer (Apple-only): replace the Sony library API calls with native Apple implementations behind a small interface, so the game runs without any PS1 hardware layer even while some game code is still translated. Metal renderer consuming a draw list, CoreAudio, GameController, file-based loading, file-based saves. Xcode app bundle with Game Mode.

Phase 2, readable game code: rewrite translated functions as readable C, one at a time. Work out field meanings by watching memory during a live match (health, position, combo, move state), matching changes to events and to how the code uses the values; keep neutral placeholder names until understood. Verify each rewritten function by differential testing against the translated reference on recorded inputs; it must match exactly. The game stays playable throughout. Start with one character against one character on one stage as the vertical slice, then widen.

Phase 3, modernization: pixel-perfect scaling, widescreen, 120 Hz presentation, remapping, asset pipeline (PNG atlases plus readable data), optional rollback netcode, training-mode frame data and hitbox viewer.

Phase 4, close-out: asset extractor that reads the user's own disc, build gate that fails if any translated code, embedded binary or PS1 layer remains, and a final check that the fight logic matches the original (record a match with fixed inputs, compare game state per frame).

## Working rules learned this session
- Report only measured results. Never claim the game is identical to the original unless it was measured.
- Keep versioned run directories for any evidence; never overwrite or delete evidence.
- Disk was at 96 percent earlier; check free space before big captures.
- The user wants conversation, not unrequested coding, when they say "just talk".
