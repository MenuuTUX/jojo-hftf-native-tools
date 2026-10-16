#!/bin/zsh
# Builds the game repository (traditional layout) from this working tree into a separate folder (default ~/Developer/jojo-hftf-native).
# The working tree is never changed. Rerun to refresh; it replaces everything except the export's .git and the psxrecomp submodule.
#
#   CMakeLists.txt, game.toml, generated/, ...   the psxrecomp project (JoJoPS1/), at the root
#   psxrecomp/                                   submodule, pinned; local hooks in patches/
#   src/game, src/hybrid, src/platform, src/shell   the native code (from game/, hybrid/, platform/, shell/)
#   assets/disc, assets/xa                       files extracted from the disc (extracted/, extracted_xa/); see NOTICE.md
#   docs/                                        format and architecture notes
#   disc/                                        SLUS_010.60 plus the user's own .cue/.bin
# The development workspace (tools, harness, IDA dumps, phase reports) is the separate tools repository (export_repo.sh).
set -e
SRC=${0:A:h}
DST=${1:-$HOME/Developer/jojo-hftf-native}
mkdir -p "$DST"
find "$DST" -mindepth 1 -maxdepth 1 ! -name .git ! -name .gitmodules ! -name psxrecomp -exec rm -rf {} +

EX=(--exclude '.git' --exclude '.DS_Store' --exclude '__pycache__' --exclude '*.pyc' --exclude '*.pre_*' --exclude '*.w3cur'
    --exclude '*.log' --exclude '*.profraw' --exclude '*.profdata')
cpt() { rsync -a "${EX[@]}" "$@"; }

# the psxrecomp project at the root
cpt --exclude 'build-*' --exclude 'saves' --exclude 'psxrecomp' --exclude 'toolchain' --exclude '.jojo_launch.lock' \
    --exclude 'README.md' --exclude '.gitignore' --exclude 'CMakeLists.txt.*' "$SRC/JoJoPS1/" "$DST/"

# native code: only sources (generator metadata, banks and specs live in the tools repository)
mkdir -p "$DST/src"
cpt --include '*/' --include '*.c' --include '*.h' --include 'shard_map.txt' --include '*.shards.txt' --exclude '*' "$SRC/game/" "$DST/src/game/"
cpt --exclude 'psxrecomp_patches' "$SRC/hybrid/" "$DST/src/hybrid/"
cpt "$SRC/platform/" "$DST/src/platform/"
cpt --exclude 'build' "$SRC/shell/" "$DST/src/shell/"
find "$DST/src" -type d -empty -delete

# assets
mkdir -p "$DST/assets"
cpt --exclude 'ZNULL.DAT' "$SRC/extracted/" "$DST/assets/disc/"
cpt "$SRC/extracted_xa/" "$DST/assets/xa/"

# docs
mkdir -p "$DST/docs"
cp "$SRC/ANIMATION_FORMAT.md" "$SRC/AUDIO_DRIVER.md" "$DST/docs/"
cp "$SRC/repo_game/ARCHITECTURE.md" "$DST/docs/"

# repository files
cp "$SRC"/repo_game/README.md "$SRC"/repo_game/INSTALL.md "$SRC"/repo_game/NOTICE.md "$SRC"/repo_game/setup.sh "$DST/"
cp "$SRC/repo_game/gitignore" "$DST/.gitignore"; cp "$SRC/repo_game/gitattributes" "$DST/.gitattributes"
mkdir -p "$DST/patches"
git -C "$SRC/JoJoPS1/psxrecomp" diff > "$DST/patches/psxrecomp-local.patch"
git -C "$SRC/JoJoPS1/psxrecomp" rev-parse HEAD > "$DST/patches/psxrecomp-commit.txt"
mkdir -p "$DST/disc"
printf '%s\n' "Put your own copy of the game here: JoJo's Bizarre Adventure (USA).cue and .bin. SLUS_010.60 (the executable the" \
    "recompiler reads) is already here. See INSTALL.md." > "$DST/disc/README.md"

# paths for the new layout
python3 -I - "$DST" <<'PYEOF'
import os, re, sys
d = sys.argv[1]
cm = os.path.join(d, 'CMakeLists.txt'); s = open(cm).read()
s = s.replace('set(JOJO_PHASE1_DIR "${CMAKE_CURRENT_SOURCE_DIR}/..")', 'set(JOJO_PHASE1_DIR "${CMAKE_CURRENT_SOURCE_DIR}")')
for sub in ('game', 'hybrid', 'platform'):
    s = s.replace('${JOJO_PHASE1_DIR}/%s' % sub, '${JOJO_PHASE1_DIR}/src/%s' % sub)
s = s.replace('JOJO_EXTRACTED_DIR_DEFAULT="${JOJO_PHASE1_DIR}/extracted")',
              'JOJO_EXTRACTED_DIR_DEFAULT="${JOJO_PHASE1_DIR}/assets/disc"\n    JOJO_EXTRACTED_XA_DIR_DEFAULT="${JOJO_PHASE1_DIR}/assets/xa")')
assert 'JOJO_PHASE1_DIR}/game' not in s and 'JOJO_PHASE1_DIR}/hybrid' not in s
open(cm, 'w').write(s)
gt = os.path.join(d, 'game.toml'); s = open(gt).read()
s = re.sub(r'disc = "[^"]*"', 'disc = "disc/JoJo\'s Bizarre Adventure (USA).cue"', s)
open(gt, 'w').write(s)
dp = os.path.join(d, 'disc_probe.json')
if os.path.exists(dp):
    s = open(dp).read(); s = re.sub(r'"cue_path": "[^"]*"', '"cue_path": "disc/JoJo\'s Bizarre Adventure (USA).cue"', s); open(dp, 'w').write(s)
bh = os.path.join(d, 'src', 'shell', 'build-host.sh'); s = open(bh).read()
s = s.replace('PORT_ROOT="$(cd "$HERE/.." && pwd)"', 'PORT_ROOT="$(cd "$HERE/../.." && pwd)"')
s = s.replace('JOJO="$PORT_ROOT/JoJoPS1"', 'JOJO="$PORT_ROOT"').replace('PLATFORM="$PORT_ROOT/platform"', 'PLATFORM="$PORT_ROOT/src/platform"')
s = s.replace('HYBRID="$PORT_ROOT/hybrid"', 'HYBRID="$PORT_ROOT/src/hybrid"')
open(bh, 'w').write(s)
left = []
for root, _, fs in os.walk(d):
    if '/.git' in root or '/psxrecomp' in root[len(d):]: continue
    for f in fs:
        p = os.path.join(root, f)
        try: t = open(p, encoding='utf-8').read()
        except (UnicodeDecodeError, OSError): continue
        if '~' in t: left.append(os.path.relpath(p, d))
print('home paths left in:', left or 'none')
PYEOF
echo "exported to $DST ($(du -sh "$DST" | cut -f1))"
