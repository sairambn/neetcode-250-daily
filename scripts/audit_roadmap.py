#!/usr/bin/env python3
"""Audit the NeetCode 250 roadmap without silently rewriting its source data.

The script distinguishes structural failures (which fail CI) from content
mismatches (which are reported for deliberate human review).
"""
from __future__ import annotations

import argparse
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
ROADMAP = ROOT / "PROBLEMS.md"

OFFICIAL_CATEGORIES = {
    "Arrays and Hashing": 22,
    "Two Pointers": 13,
    "Sliding Window": 9,
    "Binary Search": 14,
    "Linked List": 14,
    "Stack": 14,
    "Trees": 23,
    "Tries": 4,
    "Backtracking": 17,
    "Heap / Priority Queue": 12,
    "Graphs": 21,
    "Advanced Graphs": 10,
    "1-D Dynamic Programming": 17,
    "2-D Dynamic Programming": 16,
    "Greedy": 14,
    "Intervals": 7,
    "Bit Manipulation": 10,
    "Math and Geometry": 13,
}
OFFICIAL_DIFFICULTIES = {"Easy": 60, "Medium": 155, "Hard": 35}
HEADING = re.compile(r"^## (.+?) \\((\\d+)\\)$")
ENTRY = re.compile(
    r"^(\\d+)\\. \\[([^\\]]+)\\]\\((https://leetcode\\.com/problems/([^/]+)/?)\\) - (Easy|Medium|Hard)$"
)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--strict-content",
        action="store_true",
        help="also fail when category counts or difficulty totals differ from the official roadmap",
    )
    args = parser.parse_args()

    if not ROADMAP.exists():
        print("ERROR: PROBLEMS.md was not found.", file=sys.stderr)
        return 2

    sections: dict[str, dict] = {}
    entries: list[dict] = []
    active = None
    structural_errors: list[str] = []

    for line_no, raw in enumerate(ROADMAP.read_text(encoding="utf-8").splitlines(), 1):
        line = raw.strip()
        heading = HEADING.match(line)
        if heading:
            active = heading.group(1)
            if active in sections:
                structural_errors.append(f"line {line_no}: duplicate section {active!r}")
            sections[active] = {"declared": int(heading.group(2)), "entries": []}
            continue

        if re.match(r"^\\d+\\. ", line):
            match = ENTRY.match(line)
            if not match:
                structural_errors.append(f"line {line_no}: malformed numbered problem entry")
                continue
            if active is None:
                structural_errors.append(f"line {line_no}: problem entry appears outside a category")
                continue
            item = {
                "number": int(match.group(1)),
                "title": match.group(2),
                "slug": match.group(4).rstrip("/"),
                "difficulty": match.group(5),
                "category": active,
                "line": line_no,
            }
            entries.append(item)
            sections[active]["entries"].append(item)

    numbers = [item["number"] for item in entries]
    if len(entries) != 250:
        structural_errors.append(f"expected 250 numbered entries, found {len(entries)}")
    if len(sections) != 18:
        structural_errors.append(f"expected 18 category sections, found {len(sections)}")
    if sorted(numbers) != list(range(1, 251)):
        structural_errors.append("problem numbering must contain each integer from 1 through 250 exactly once")

    for category, data in sections.items():
        if data["declared"] != len(data["entries"]):
            structural_errors.append(
                f"{category}: heading declares {data['declared']} but contains {len(data['entries'])}"
            )

    actual_categories = {name: len(data["entries"]) for name, data in sections.items()}
    actual_difficulties = Counter(item["difficulty"] for item in entries)
    slugs = defaultdict(list)
    for item in entries:
        slugs[item["slug"]].append(item)

    print("NEETCODE 250 ROADMAP AUDIT")
    print(f"Entries: {len(entries)} / 250")
    print(f"Category sections: {len(sections)} / 18")
    print("Difficulty totals: " + ", ".join(
        f"{name} {actual_difficulties.get(name, 0)} (official {count})"
        for name, count in OFFICIAL_DIFFICULTIES.items()
    ))
    print("\\nCATEGORY CHECK")
    content_warnings: list[str] = []
    for category, expected in OFFICIAL_CATEGORIES.items():
        actual = actual_categories.get(category, 0)
        marker = "OK" if actual == expected else "MISMATCH"
        print(f"- {marker}: {category}: {actual} / {expected}")
        if actual != expected:
            content_warnings.append(f"{category}: {actual} entries; official target is {expected}")

    for difficulty, expected in OFFICIAL_DIFFICULTIES.items():
        actual = actual_difficulties.get(difficulty, 0)
        if actual != expected:
            content_warnings.append(f"{difficulty}: {actual}; official target is {expected}")

    duplicate_slugs = {slug: items for slug, items in slugs.items() if len(items) > 1}
    if duplicate_slugs:
        print("\\nREPEATED PROBLEM SLUGS (review; some category overlap may be intentional)")
        for slug, items in sorted(duplicate_slugs.items()):
            cats = ", ".join(item["category"] for item in items)
            print(f"- {slug}: {cats}")

    if structural_errors:
        print("\\nSTRUCTURAL ERRORS")
        for error in structural_errors:
            print(f"- {error}")
    if content_warnings:
        print("\\nCONTENT WARNINGS")
        for warning in content_warnings:
            print(f"- {warning}")

    if not structural_errors and not content_warnings:
        print("\\nPASS: roadmap structure and official totals match.")
    elif not structural_errors:
        print("\\nSTRUCTURE PASS: content mismatches need a source-verified review.")

    if structural_errors or (args.strict_content and content_warnings):
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
