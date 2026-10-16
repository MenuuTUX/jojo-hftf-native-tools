#!/usr/bin/env python3
"""Check Phase 1 platform-source hygiene and the Phase 4 final-target gate.

Phase 1 keeps translated guest code and the PS1 runtime in the development
build.  A Phase 1 run therefore checks only ``platform/`` for source hygiene
and reports the Phase 4 product checks as not evaluated.  The final stage
requires a real target source list, binary, packaged product, and extracted
executable/overlay files.

Examples:
    python3 -I final_gate.py --stage phase1
    python3 -I final_gate.py --stage final \
        --source-list target-sources.txt --binary JoJo \
        --product-root JoJo.app --game-code SLUS_010.60 overlay.bin

The source-list format is one source path per line, relative to the current
directory (or ``--source-root``), with blank lines and lines beginning with
``#`` ignored.  This script does not build or launch the game.
"""

from __future__ import annotations

import argparse
import bisect
import json
import os
import random
import re
import shutil
import subprocess
import sys
from pathlib import Path
from typing import Iterable


HERE = Path(__file__).resolve().parent
DEFAULT_PLATFORM_ROOT = HERE.parent / "platform"
SOURCE_SUFFIXES = {
    ".c", ".h", ".cc", ".hh", ".cpp", ".hpp", ".cxx", ".hxx",
    ".m", ".mm", ".metal", ".swift", ".s", ".S",
}
WINDOW_SIZE = 32
DEFAULT_SAMPLE_COUNT = 4096

_INCLUDE_RE = re.compile(
    r"(?im)^\s*#\s*include\s*[<\"]\s*[^\">\n]*\bpsxrecomp(?:[\\/][^\">\n]*)?[>\"]"
)
_GUEST_ADDRESS_RE = re.compile(
    r"(?<![A-Za-z0-9_])0[xX](?:1[fF]80[0-9a-fA-F]{4}|800[1-fA-F][0-9a-fA-F]{4})(?![A-Za-z0-9_])"
)
_PS1_TYPE_RE = re.compile(r"\bCPUState\b|\bpsx_[A-Za-z0-9_]*\b")
_SYMBOL_PATTERNS = (
    ("translated_function", re.compile(rb"\bfunc_[0-9A-F]{8}\b", re.IGNORECASE)),
    ("CPUState", re.compile(rb"\bCPUState\b")),
    ("psx_", re.compile(rb"\bpsx_[A-Za-z0-9_]*\b")),
    ("gte_execute", re.compile(rb"\bgte_execute\b")),
)


def _replace_comment_text(text: str) -> str:
    """Blank C/ObjC/Swift-style comments while preserving strings and lines."""
    out = list(text)
    i = 0
    state = "code"
    quote = ""
    while i < len(text):
        ch = text[i]
        nxt = text[i + 1] if i + 1 < len(text) else ""
        if state == "code":
            if ch == "/" and nxt == "/":
                out[i] = out[i + 1] = " "
                i += 2
                state = "line_comment"
                continue
            if ch == "/" and nxt == "*":
                out[i] = out[i + 1] = " "
                i += 2
                state = "block_comment"
                continue
            if ch in ("'", '"'):
                quote = ch
                state = "quoted"
        elif state == "line_comment":
            if ch == "\n":
                state = "code"
            else:
                out[i] = " "
        elif state == "block_comment":
            if ch == "*" and nxt == "/":
                out[i] = out[i + 1] = " "
                i += 2
                state = "code"
                continue
            if ch != "\n":
                out[i] = " "
        elif state == "quoted":
            if ch == "\\":
                i += 2
                continue
            if ch == quote:
                state = "code"
        i += 1
    return "".join(out)


def _replace_string_literals(text: str) -> str:
    """Blank string and character contents, preserving newlines and offsets."""
    out = list(text)
    i = 0
    quote = ""
    while i < len(text):
        ch = text[i]
        if not quote:
            if ch in ("'", '"'):
                quote = ch
                out[i] = " "
            i += 1
            continue
        if ch == "\\":
            out[i] = " "
            if i + 1 < len(text):
                if text[i + 1] != "\n":
                    out[i + 1] = " "
                i += 2
            else:
                i += 1
            continue
        if ch == quote:
            out[i] = " "
            quote = ""
        elif ch != "\n":
            out[i] = " "
        i += 1
    return "".join(out)


def source_findings(path: Path) -> list[dict[str, object]]:
    """Return Phase 4 source-rule violations in one source file."""
    text = path.read_text(encoding="utf-8", errors="replace")
    commentless = _replace_comment_text(text)
    code = _replace_string_literals(commentless)
    findings: list[dict[str, object]] = []

    for match in _INCLUDE_RE.finditer(commentless):
        line = commentless.count("\n", 0, match.start()) + 1
        findings.append({"rule": "no_psxrecomp_include", "line": line, "text": match.group(0).strip()})
    for match in _GUEST_ADDRESS_RE.finditer(code):
        line = code.count("\n", 0, match.start()) + 1
        findings.append({"rule": "no_guest_address_literal", "line": line, "text": match.group(0)})
    for match in _PS1_TYPE_RE.finditer(code):
        line = code.count("\n", 0, match.start()) + 1
        findings.append({"rule": "no_ps1_runtime_type_or_api", "line": line, "text": match.group(0)})
    return findings


def source_files(root: Path) -> list[Path]:
    return sorted(
        (p for p in root.rglob("*") if p.is_file() and p.suffix in SOURCE_SUFFIXES),
        key=lambda p: str(p),
    )


def check_source_hygiene(paths: Iterable[Path], *, label: str) -> dict[str, object]:
    files = list(paths)
    findings: list[dict[str, object]] = []
    if not files:
        return {
            "id": label,
            "status": "fail",
            "files_scanned": 0,
            "findings": [{"rule": "source_files_present", "text": "No source files were found."}],
        }
    for path in files:
        if not path.is_file():
            findings.append({"path": str(path), "rule": "source_exists", "text": "Source path does not exist."})
            continue
        for item in source_findings(path):
            findings.append({"path": str(path), **item})
    return {
        "id": label,
        "status": "fail" if findings else "pass",
        "files_scanned": len(files),
        "findings": findings,
    }


def _target_path_findings(paths: Iterable[Path]) -> list[dict[str, str]]:
    findings = []
    for path in paths:
        parts = {part.casefold() for part in path.parts}
        if "generated" in parts or "psxrecomp" in parts:
            findings.append({
                "path": str(path),
                "rule": "no_generated_or_psxrecomp_source",
                "text": "Target source path contains a generated/ or psxrecomp/ directory.",
            })
    return findings


def read_source_list(path: Path, source_root: Path | None = None) -> tuple[list[Path], list[str]]:
    if not path.is_file():
        return [], [f"Source list does not exist: {path}"]
    base = source_root.resolve() if source_root else Path.cwd().resolve()
    sources: list[Path] = []
    for raw in path.read_text(encoding="utf-8", errors="replace").splitlines():
        entry = raw.strip()
        if not entry or entry.startswith("#"):
            continue
        item = Path(os.path.expanduser(entry))
        sources.append((item if item.is_absolute() else base / item).resolve())
    return sources, []


def check_binary_symbols(binary: Path | None) -> dict[str, object]:
    if binary is None or not binary.is_file():
        return {"id": "translated_symbols", "status": "NOT_MEASURED", "findings": [], "note": "A built binary was not supplied."}
    nm = shutil.which("nm")
    if not nm:
        return {
            "id": "translated_symbols",
            "status": "not_evaluated",
            "findings": [],
            "error": "`nm` is unavailable; symbol-table inspection is required to claim a pass.",
        }
    try:
        proc = subprocess.run([nm, "-a", str(binary)], capture_output=True, check=False)
    except OSError as exc:
        return {"id": "translated_symbols", "status": "not_evaluated", "findings": [], "error": str(exc)}
    if proc.returncode != 0:
        return {
            "id": "translated_symbols",
            "status": "not_evaluated",
            "findings": [],
            "error": proc.stderr.decode("utf-8", errors="replace").strip() or f"nm exited {proc.returncode}",
        }

    symbol_text = proc.stdout
    findings: list[dict[str, str]] = []
    for label, pattern in _SYMBOL_PATTERNS:
        for match in pattern.finditer(symbol_text):
            token = match.group(0).decode("ascii", errors="replace")
            finding = {"pattern": label, "symbol": token}
            if finding not in findings:
                findings.append(finding)
    return {
        "id": "translated_symbols",
        "status": "fail" if findings else "pass",
        "findings": findings,
        "symbol_tool": "nm -a",
    }


def product_files(root: Path) -> list[Path]:
    if root.is_file():
        return [root]
    if not root.is_dir():
        return []
    return sorted((p for p in root.rglob("*") if p.is_file()), key=lambda p: str(p))


def check_product_strings(root: Path | None, binary: Path | None) -> dict[str, object]:
    effective_root = root or binary
    if effective_root is None:
        return {"id": "product_strings", "status": "NOT_MEASURED", "findings": [], "note": "A product path was not supplied."}
    files = product_files(effective_root)
    if binary is not None and binary.is_file() and binary.resolve() not in {p.resolve() for p in files}:
        files.append(binary)
    if not files:
        return {"id": "product_strings", "status": "NOT_MEASURED", "findings": [], "note": f"Product path has no readable files: {effective_root}"}
    forbidden = (b"Sony Computer Entertainment", b"psxrecomp")
    findings: list[dict[str, str]] = []
    for path in files:
        try:
            data = path.read_bytes().lower()
        except OSError as exc:
            findings.append({"path": str(path), "text": f"Could not read product file: {exc}"})
            continue
        for needle in forbidden:
            if needle.lower() in data:
                findings.append({"path": str(path), "text": needle.decode("ascii")})
    return {"id": "product_strings", "status": "fail" if findings else "pass", "files_scanned": len(files), "findings": findings}


def _resolve_game_code(paths: Iterable[Path]) -> tuple[list[Path], list[str]]:
    files: list[Path] = []
    errors: list[str] = []
    for path in paths:
        if not path.is_file():
            errors.append(f"Game-code input is not a file: {path}")
        else:
            files.append(path)
    return files, errors


def check_embedded_code(
    game_code: Iterable[Path] | None,
    product_root: Path | None,
    binary: Path | None,
    *,
    sample_count: int = DEFAULT_SAMPLE_COUNT,
    seed: int = 1,
) -> dict[str, object]:
    if not game_code:
        return {"id": "embedded_game_code", "status": "NOT_MEASURED", "samples_requested": sample_count, "findings": [], "note": "Executable/overlay inputs were not supplied."}
    sources, errors = _resolve_game_code(game_code)
    if errors:
        return {"id": "embedded_game_code", "status": "fail", "samples_requested": sample_count, "findings": errors}
    if not sources:
        return {"id": "embedded_game_code", "status": "not_evaluated", "samples_requested": sample_count, "findings": [], "error": "No executable/overlay inputs were supplied."}
    if sample_count <= 0:
        return {"id": "embedded_game_code", "status": "fail", "samples_requested": sample_count, "findings": ["Sample count must be positive."]}

    source_data: list[tuple[Path, bytes, int]] = []
    cumulative: list[int] = []
    total_windows = 0
    try:
        for path in sources:
            data = path.read_bytes()
            count = max(0, len(data) - WINDOW_SIZE + 1)
            source_data.append((path, data, count))
            total_windows += count
            cumulative.append(total_windows)
    except OSError as exc:
        return {"id": "embedded_game_code", "status": "fail", "samples_requested": sample_count, "findings": [str(exc)]}
    if total_windows == 0:
        return {"id": "embedded_game_code", "status": "fail", "samples_requested": sample_count, "findings": ["Game-code inputs contain no 32-byte windows."]}

    rng = random.Random(seed)
    samples: list[tuple[Path, int, bytes]] = []
    for _ in range(sample_count):
        ticket = rng.randrange(total_windows)
        idx = bisect.bisect_right(cumulative, ticket)
        prior = cumulative[idx - 1] if idx else 0
        path, data, _ = source_data[idx]
        offset = ticket - prior
        samples.append((path, offset, data[offset:offset + WINDOW_SIZE]))

    effective_root = product_root or binary
    if effective_root is None:
        return {"id": "embedded_game_code", "status": "NOT_MEASURED", "samples_requested": sample_count, "findings": [], "note": "A product path was not supplied."}
    files = product_files(effective_root)
    if binary is not None and binary.is_file() and binary.resolve() not in {p.resolve() for p in files}:
        files.append(binary)
    if not files:
        return {"id": "embedded_game_code", "status": "NOT_MEASURED", "samples_requested": sample_count, "findings": [], "note": f"Product path has no readable files: {effective_root}"}

    # Deduplicate repeated random windows for the search while retaining the
    # count of sampled positions in the report.
    needles: dict[bytes, tuple[Path, int]] = {}
    for path, offset, window in samples:
        needles.setdefault(window, (path, offset))
    hits: list[dict[str, object]] = []
    read_errors: list[str] = []
    for product in files:
        try:
            data = product.read_bytes()
        except OSError as exc:
            read_errors.append(f"{product}: {exc}")
            continue
        for window, (source, offset) in needles.items():
            if data.find(window) >= 0:
                hits.append({"source": str(source), "source_offset": offset, "product": str(product)})
    return {
        "id": "embedded_game_code",
        "status": "fail" if hits or read_errors else "pass",
        "samples_requested": sample_count,
        "samples_checked": len(samples),
        "unique_windows": len(needles),
        "source_window_count": total_windows,
        "seed": seed,
        "findings": hits,
        "errors": read_errors,
    }


def _target_source_checks(source_list: Path | None, source_root: Path | None) -> list[dict[str, object]]:
    if source_list is None:
        return [
            {"id": "target_source_paths", "status": "NOT_MEASURED", "findings": [], "note": "A target source list was not supplied."},
            {"id": "target_source_hygiene", "status": "NOT_MEASURED", "findings": [], "note": "A target source list was not supplied."},
        ]
    sources, errors = read_source_list(source_list, source_root)
    path_findings = _target_path_findings(sources)
    path_findings.extend({"rule": "source_list", "text": error} for error in errors)
    path_check = {
        "id": "target_source_paths",
        "status": "fail" if path_findings else "pass",
        "source_count": len(sources),
        "findings": path_findings,
    }
    hygiene = check_source_hygiene(sources, label="target_source_hygiene")
    return [path_check, hygiene]


def _gate_status(checks: Iterable[dict[str, object]]) -> str:
    statuses = [str(check["status"]) for check in checks]
    if "fail" in statuses:
        return "fail"
    if "NOT_MEASURED" in statuses or "not_evaluated" in statuses:
        return "NOT_MEASURED"
    return "pass"


def phase1_report(
    platform_root: Path = DEFAULT_PLATFORM_ROOT,
    *,
    source_list: Path | None = None,
    source_root: Path | None = None,
    binary: Path | None = None,
    product_root: Path | None = None,
    game_code: list[Path] | None = None,
    sample_count: int = DEFAULT_SAMPLE_COUNT,
    seed: int = 1,
) -> dict[str, object]:
    if not platform_root.is_dir():
        platform_check = {
            "id": "platform_source_hygiene",
            "status": "fail",
            "files_scanned": 0,
            "findings": [{"rule": "platform_root_exists", "text": f"Platform source directory does not exist: {platform_root}"}],
        }
    else:
        platform_check = check_source_hygiene(source_files(platform_root), label="platform_source_hygiene")
    final_checks = _target_source_checks(source_list, source_root)
    final_checks.extend([
        check_binary_symbols(binary),
        check_embedded_code(game_code, product_root, binary, sample_count=sample_count, seed=seed),
        check_product_strings(product_root, binary),
    ])
    return {
        "schema_version": 1,
        "stage": "phase1",
        "scope": "Platform-source hygiene only; this is not Phase 1 runtime acceptance.",
        "status": _gate_status([platform_check, *final_checks]),
        "checks": [platform_check],
        "phase4_final_target_checks": {
            "status": _gate_status(final_checks),
            "expected_stage": "phase4",
            "checks": final_checks,
            "note": "H1 intentionally retains translated code and the PS1 runtime. Run --stage final against the Phase 4 target to evaluate these checks.",
        },
    }


def final_report(
    source_list: Path | None,
    binary: Path | None,
    product_root: Path | None,
    game_code: list[Path] | None,
    *,
    source_root: Path | None = None,
    sample_count: int = DEFAULT_SAMPLE_COUNT,
    seed: int = 1,
) -> dict[str, object]:
    checks = _target_source_checks(source_list, source_root)
    checks.extend([
        check_binary_symbols(binary),
        check_embedded_code(game_code, product_root, binary, sample_count=sample_count, seed=seed),
        check_product_strings(product_root, binary),
    ])
    return {
        "schema_version": 1,
        "stage": "final",
        "scope": "Phase 4 final-target gate; all five design rules are required.",
        "status": _gate_status(checks),
        "checks": checks,
    }


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--stage", choices=("phase1", "final"), default="phase1")
    parser.add_argument("--platform-root", type=Path, default=DEFAULT_PLATFORM_ROOT)
    parser.add_argument("--source-list", type=Path, help="newline-delimited source paths for the final target")
    parser.add_argument("--source-root", type=Path, help="base directory for relative paths in --source-list")
    parser.add_argument("--binary", type=Path, help="built final-target executable")
    parser.add_argument("--product-root", type=Path, help="built product file or directory, including resources")
    parser.add_argument("--game-code", type=Path, nargs="*", help="executable and overlay files used for embedding samples")
    parser.add_argument("--samples", type=int, default=DEFAULT_SAMPLE_COUNT, help="number of 32-byte windows to check (default: 4096)")
    parser.add_argument("--seed", type=int, default=1, help="deterministic sampling seed")
    args = parser.parse_args(argv)

    if args.stage == "phase1":
        report = phase1_report(
            args.platform_root,
            source_list=args.source_list,
            source_root=args.source_root,
            binary=args.binary,
            product_root=args.product_root,
            game_code=args.game_code,
            sample_count=args.samples,
            seed=args.seed,
        )
    else:
        report = final_report(
            args.source_list,
            args.binary,
            args.product_root,
            args.game_code,
            source_root=args.source_root,
            sample_count=args.samples,
            seed=args.seed,
        )
    json.dump(report, sys.stdout, indent=2, sort_keys=True)
    sys.stdout.write("\n")
    if args.stage == "final":
        return 0 if report["status"] == "pass" else 1
    extra = report.get("phase4_final_target_checks", {}).get("checks", [])
    all_checks = [*report.get("checks", []), *extra]
    return 0 if not any(check.get("status") == "fail" for check in all_checks) else 1


if __name__ == "__main__":
    raise SystemExit(main())
