# Roadmap integrity audit

**Audit date:** 27 December 2026  
**Source of truth:** [Official NeetCode 250 roadmap](https://neetcode.io/practice/practice/neetcode250)

## Official target

The live roadmap publishes 250 problems across 18 categories, with 60 Easy, 155 Medium, and 35 Hard problems.

## Current repository findings

The repository has 250 numbered entries and 18 category headings, but its current list does not match the official distribution.

| Category | Repository entries | Official target |
|---|---:|---:|
| Arrays and Hashing | 22 | 22 |
| Two Pointers | 13 | 13 |
| Sliding Window | 9 | 9 |
| Binary Search | 14 | 14 |
| Linked List | 14 | 14 |
| Stack | 15 | 14 |
| Trees | 23 | 23 |
| Tries | 4 | 4 |
| Backtracking | 17 | 17 |
| Heap / Priority Queue | 12 | 12 |
| Graphs | 21 | 21 |
| Advanced Graphs | 10 | 10 |
| 1-D Dynamic Programming | 17 | 17 |
| 2-D Dynamic Programming | 16 | 16 |
| Greedy | 14 | 14 |
| Intervals | 7 | 7 |
| Bit Manipulation | 9 | 10 |
| Math and Geometry | 13 | 13 |

### Difficulty mismatch

| Difficulty | Repository | Official |
|---|---:|---:|
| Easy | 53 | 60 |
| Medium | 156 | 155 |
| Hard | 41 | 35 |

### Repeated problem links

The audit script also reports repeated LeetCode slugs. Some overlaps between topic sections may be intentional, but every repeat must be checked against the official category placement. The Math and Geometry section also repeats Happy Number and Plus One internally.

## Implementation coverage

The solution repository now contains exactly 250 numbered day folders (1–250), with one Python, one Java, and one C++ source file in every folder. The strict GitHub Actions coverage check verifies there are no missing or duplicate day numbers and no missing language files.

Python source syntax is also checked with `python -m compileall -q solutions`. This does not replace runtime test cases or compilation of every Java and C++ snippet against the LeetCode judge environment.

## Why this is not auto-corrected

Changing a problem title, category, or difficulty based on a guess can make a study roadmap less trustworthy. The next correction should compare every entry against the live official list, then update the roadmap and its links together.

## Automated checks

Run:

```bash
python scripts/audit_roadmap.py
```

For a strict content gate after the official list has been reconciled:

```bash
python scripts/audit_roadmap.py --strict-content
```

The GitHub Actions workflow currently fails on structural defects while reporting source-content mismatches for review. This keeps the default branch's checks useful without pretending the current roadmap is already correct.
