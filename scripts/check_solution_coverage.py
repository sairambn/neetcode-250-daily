#!/usr/bin/env python3
"""Report language coverage for day-based NeetCode solution folders."""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOLUTIONS = ROOT / "solutions"
REQUIRED = {"Solution.py", "Solution.java", "Solution.cpp"}
DAY_DIR = re.compile(r"^day-(\d+)-(.+)$")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--strict", action="store_true", help="fail if any discovered day is missing a language")
    args = parser.parse_args()

    if not SOLUTIONS.is_dir():
        print("ERROR: solutions/ directory is missing.", file=sys.stderr)
        return 2

    folders = []
    for path in sorted(SOLUTIONS.iterdir()):
        match = DAY_DIR.match(path.name)
        if path.is_dir() and match:
            present = {p.name for p in path.iterdir() if p.is_file()}
            missing = sorted(REQUIRED - present)
            folders.append((int(match.group(1)), path.name, missing))

    complete = [item for item in folders if not item[2]]
    print(f"Solution folders discovered: {len(folders)}")
    print(f"Complete Python + Java + C++ sets: {len(complete)}")
    if folders:
        print(f"Day range: {min(x[0] for x in folders)}–{max(x[0] for x in folders)}")

    missing_sets = [item for item in folders if item[2]]
    for day, name, missing in missing_sets:
        print(f"MISSING {name}: {', '.join(missing)}")

    if not missing_sets:
        print("PASS: every discovered day has Python, Java, and C++ files.")
    elif args.strict:
        print(f"FAIL: {len(missing_sets)} day folder(s) are incomplete.")
        return 1
    else:
        print("REPORT ONLY: complete the missing language files before enabling strict mode.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
