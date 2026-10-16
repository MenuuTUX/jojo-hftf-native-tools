# Building

Tested on macOS on Apple Silicon. Other platforms are untested.

## What you need

- Xcode command line tools, CMake 3.20 or newer, Ninja, Python 3, Git and Git LFS (`brew install cmake ninja git-lfs`).
- Your own copy of *JoJo's Bizarre Adventure* (US, SLUS-01060) as a redump-style `.cue` and `.bin`.
- Only to regenerate the native C from scratch: IDA Pro 9.4 with the Hex-Rays MIPS decompiler. The generated C is already in the repo, so you can build without it.

## Steps

```bash
git clone --recursive <this repository>
cd jojo-hftf-native
git lfs pull
./setup.sh
```

`setup.sh` checks out psxrecomp at the pinned commit and applies `patches/psxrecomp-local.patch`.

Put the disc in `disc/`:

```
disc/JoJo's Bizarre Adventure (USA).cue
disc/JoJo's Bizarre Adventure (USA).bin
```

Build:

```bash
cmake -S JoJoPS1 -B JoJoPS1/build -G Ninja -DCMAKE_BUILD_TYPE=RelWithDebInfo
cmake --build JoJoPS1/build
```

Run `JoJoPS1/build/JoJoPS1`. With no `JOJO_*` environment variables set, every native replacement is off and the game runs on the recompiled MIPS. Turn native code on with `JOJO_PHASE1=all` (library pieces) and `JOJO_GAME=<groups>` (game code). `tools-phase2/w3_live.py` shows the full set of groups.

## Checking a build

The replay tools need captures, which you make from your own disc:

```bash
cd tools-phase2
python3 -I replay.py capture --route boot
python3 -I replay.py replay --capture ../runs/<capture run>/capture.jrs
```

`PHASE2_DESIGN.md` describes the controls (`--control aa`, `neg`, `negreg`) that prove a compare is live. Test runs keep their saves inside their run folder (`JOJO_SAVE_DIR`), never in your own save folder.

## Regenerating the native C

```bash
cd tools-phase2
sh regen_char.sh 03          # one character, both slots
sh regen_mode.sh GAMETR training
sh regen_ovl.sh AC_MAIN acmain
```

Never edit `game/gen_*.c` or `hybrid/jojo_game_*.c` by hand. Change the generator, or add a hand-written function under `game/manual/<SEG>/`.
