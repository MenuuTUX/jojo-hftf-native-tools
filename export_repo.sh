#!/bin/zsh
# Builds the publishable repository from this working tree into a separate folder (default ~/Developer/jojo-hftf-native).
# The working tree is never changed. Rerun to refresh the export; it replaces everything except the export's own .git.
#
# Included: docs, game sources (generated and hand-written natives), hybrid glue, platform and shell sources, tools, IDA scripts and
# Hex-Rays dumps, the JoJoPS1 project files (without build trees), the disc's extracted files (with the rights holder's
# permission, see NOTICE.md), the few run files the tools read (route tables, selection tables, the fight RAM image), and the local
# psxrecomp changes as a patch. psxrecomp itself is a git submodule (RetroPortingToolKit/psxrecomp at the pinned commit).
# Excluded: the disc image, IDA databases, build trees, run directories (captures, logs, state logs), backups (*.pre_*), caches.
set -e
SRC=${0:A:h}
DST=${1:-$HOME/Developer/jojo-hftf-native-tools}
mkdir -p "$DST"
find "$DST" -mindepth 1 -maxdepth 1 ! -name .git ! -name .gitmodules ! -name JoJoPS1 -exec rm -rf {} +
[ -d "$DST/JoJoPS1" ] && find "$DST/JoJoPS1" -mindepth 1 -maxdepth 1 ! -name psxrecomp -exec rm -rf {} +

COMMON=(--exclude '.git' --exclude '.DS_Store' --exclude '__pycache__' --exclude '*.pyc' --exclude '*.pre_*' --exclude '*.w3cur'
        --exclude '*.profraw' --exclude '*.profdata' --exclude '*.i64' --exclude '*.id0' --exclude '*.id1' --exclude '*.id2'
        --exclude '*.nam' --exclude '*.til' --exclude '*.log')
cp_tree() { rsync -a "${COMMON[@]}" "$@"; }

# repository files kept in repo/: README, INSTALL, NOTICE, setup.sh, .gitignore, .gitattributes
cp "$SRC"/repo/README.md "$SRC"/repo/INSTALL.md "$SRC"/repo/NOTICE.md "$SRC"/repo/setup.sh "$DST/"
cp "$SRC/repo/gitignore" "$DST/.gitignore"; cp "$SRC/repo/gitattributes" "$DST/.gitattributes"
# top-level docs (phase reports, designs, hand-off)
for f in "$SRC"/*.md; do case "$(basename "$f")" in README.md|INSTALL.md|NOTICE.md) ;; *) cp "$f" "$DST/" ;; esac; done
cp "$SRC/export_repo.sh" "$DST/"
cp "$SRC/export_game_repo.sh" "$DST/"; rsync -a "$SRC/repo_game/" "$DST/repo_game/"; rsync -a "$SRC/repo/" "$DST/repo/"

cp_tree "$SRC/game" "$DST/"
cp_tree "$SRC/hybrid" "$DST/"
cp_tree "$SRC/platform" "$DST/"
cp_tree --exclude 'build' "$SRC/shell" "$DST/"
cp_tree --exclude 'out' "$SRC/tools-phase0" "$DST/"
cp_tree "$SRC/tools-phase1" "$DST/"
cp_tree "$SRC/tools-phase2" "$DST/"
cp_tree --exclude 'decomp/view_*' --exclude 'decomp/*.pre_perm' "$SRC/ida" "$DST/"

# JoJoPS1 project (psxrecomp-generated): sources and configs, no build trees, no saves; psxrecomp is a submodule
mkdir -p "$DST/JoJoPS1"
cp_tree --exclude 'build-*' --exclude 'saves' --exclude 'psxrecomp' --exclude 'toolchain' --exclude '.jojo_launch.lock' "$SRC/JoJoPS1/" "$DST/JoJoPS1/"

# assets extracted from the disc (permission: NOTICE.md); ZNULL.DAT is the disc's zero filler
cp_tree --exclude 'ZNULL.DAT' "$SRC/extracted" "$DST/"
cp_tree "$SRC/extracted_xa" "$DST/"

# the run files the tools read
mkdir -p "$DST/runs/tables" "$DST/runs/phase0-001" "$DST/runs/phase3-continuation" "$DST/runs/phase3-w3/menus" "$DST/runs/phase3-w3/wave"
cp "$SRC/runs/tables/pad_cycles_c.bin" "$DST/runs/tables/"
cp "$SRC/runs/phase0-001/ram_fight1.bin" "$DST/runs/phase0-001/"
cp "$SRC"/runs/phase3-continuation/selection_tables.{json,md,asm.txt} "$SRC/runs/phase3-continuation/extract_selection_tables.py" "$DST/runs/phase3-continuation/"
cp "$SRC"/runs/phase3-w3/menus/*.{json,txt,md} "$DST/runs/phase3-w3/menus/" 2>/dev/null || true
cp "$SRC"/runs/phase3-w3/*.py "$SRC/runs/phase3-w3/FIX_BRIEF.md" "$DST/runs/phase3-w3/" 2>/dev/null || true
cp "$SRC"/runs/phase3-w3/wave/plan*.json "$DST/runs/phase3-w3/wave/" 2>/dev/null || true

# local psxrecomp changes (the runtime hooks the hybrid glue needs), applied by setup.sh after the submodule checkout
mkdir -p "$DST/patches"
git -C "$SRC/JoJoPS1/psxrecomp" diff > "$DST/patches/psxrecomp-local.patch"
git -C "$SRC/JoJoPS1/psxrecomp" rev-parse HEAD > "$DST/patches/psxrecomp-commit.txt"

# machine-independent paths: tools find the repo from their own location, the disc is the user's own copy under disc/
python3 -I - "$DST" <<'PYEOF'
import os, re, sys
dst = sys.argv[1]
ROOT = '.'
DISC = "disc/JoJo's Bizarre Adventure (USA)"
fixed = 0
for d, _, fs in os.walk(dst):
    if '/.git' in d or d.endswith('/JoJoPS1/psxrecomp') or '/JoJoPS1/psxrecomp/' in d: continue
    for f in fs:
        p = os.path.join(d, f)
        try: t = open(p, encoding='utf-8').read()
        except (UnicodeDecodeError, OSError): continue
        if '~' not in t: continue
        rel = os.path.relpath(dst, d)
        if f.endswith('.py'):
            t = t.replace('"' + DISC + '.bin"', "os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'disc', \"JoJo's Bizarre Adventure (USA).bin\")")
            t = t.replace("'" + ROOT, "_REPO + '")
            if '_REPO' in t and '_REPO = ' not in t:
                lines = t.split('\n'); i = 1 if lines[0].startswith('#!') else 0
                lines.insert(i, "import os as _os; _REPO = _os.path.abspath(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), %r))   # repo root" % rel)
                t = '\n'.join(lines)
        else:
            t = t.replace(DISC, os.path.join(rel, 'disc', "JoJo's Bizarre Adventure (USA)") if f in ('game.toml', 'disc_probe.json') else 'disc/JoJo\'s Bizarre Adventure (USA)')
            t = t.replace(ROOT, '.' if f.endswith('.md') else rel).replace('..', '..').replace('~', '~')
        open(p, 'w', encoding='utf-8').write(t); fixed += 1
print('paths made relative in %d files' % fixed)
PYEOF
mkdir -p "$DST/disc"; [ -f "$DST/disc/README.md" ] || printf '%s\n' "Put your own copy of the game here: JoJo's Bizarre Adventure (USA).cue and .bin (redump layout). See INSTALL.md." > "$DST/disc/README.md"
echo "exported to $DST ($(du -sh "$DST" | cut -f1))"
