<div align="center">

# NEETCODE 250 — DSA MASTERY

**A structured, three-language interview-preparation repository built around 250 NeetCode problems.**

[![Roadmap](https://img.shields.io/badge/Roadmap-250%20Problems-2563eb?style=for-the-badge)](./PROBLEMS.md)
[![Solutions](https://img.shields.io/badge/Solution%20Folders-250%2F250-16a34a?style=for-the-badge)](./solutions)
[![Implementations](https://img.shields.io/badge/Implementations-750-0f766e?style=for-the-badge)](./solutions)
[![Languages](https://img.shields.io/badge/Python%20%7C%20Java%20%7C%20C%2B%2B-3%20Languages-111827?style=for-the-badge)](#language-coverage)
[![License](https://img.shields.io/badge/License-MIT-64748b?style=for-the-badge)](./LICENSE)

[Problem Roadmap](./PROBLEMS.md) · [Study Plan](./docs/STUDY_PLAN.md) · [Pattern Playbook](./docs/PATTERN_PLAYBOOK.md) · [Revision System](./docs/REVISION_SYSTEM.md) · [Contributing](./CONTRIBUTING.md)

</div>

---

## What this repository is

This repository is a practical DSA learning and interview-preparation workspace. It brings together:

- The ordered **NeetCode 250** problem roadmap.
- **250 day-based solution folders**, numbered from 1 to 250.
- A Python, Java, and C++ implementation in each solution folder (**750 source files**).
- Beginner coding exercises and a guided learning path.
- Pattern notes, revision guidance, contribution standards, and automated repository audits.

The goal is not simply to collect answers. It is to build the ability to recognize patterns, explain algorithmic decisions, write correct code, analyze complexity, and solve problems independently.

## Repository at a glance

| Area | What you'll find |
|---|---|
| Problem roadmap | 250 numbered problems with difficulty labels and LeetCode links |
| Solutions | Day-based Python, Java, and C++ implementations |
| Foundations | Beginner-friendly coding questions and exercises |
| Learning resources | Study plan, pattern playbook, and revision system |
| Quality checks | Scripts to audit roadmap structure and solution coverage |
| Contribution guide | Consistent expectations for explanations and implementations |

## Repository structure

| Path | Purpose |
|---|---|
| [`PROBLEMS.md`](./PROBLEMS.md) | Ordered problem roadmap, categories, difficulty labels, and LeetCode links |
| [`solutions/`](./solutions) | 250 day folders containing language implementations |
| [`basics/`](./basics) | Foundational coding exercises |
| [`BASIC_CODING_QUESTIONS.md`](./BASIC_CODING_QUESTIONS.md) | 30 beginner-level questions |
| [`docs/STUDY_PLAN.md`](./docs/STUDY_PLAN.md) | Recommended learning pace and phased study plan |
| [`docs/PATTERN_PLAYBOOK.md`](./docs/PATTERN_PLAYBOOK.md) | Pattern recognition and problem-solving guide |
| [`docs/REVISION_SYSTEM.md`](./docs/REVISION_SYSTEM.md) | Spaced repetition and mistake tracking |
| [`docs/ROADMAP_AUDIT.md`](./docs/ROADMAP_AUDIT.md) | Current differences between this roadmap and official NeetCode totals |
| [`CONTRIBUTING.md`](./CONTRIBUTING.md) | Solution quality and contribution standards |
| [`templates/SOLUTION_TEMPLATE.md`](./templates/SOLUTION_TEMPLATE.md) | Reusable solution explanation template |
| [`scripts/audit_roadmap.py`](./scripts/audit_roadmap.py) | Checks roadmap numbering, categories, difficulty, and repeated slugs |
| [`scripts/check_solution_coverage.py`](./scripts/check_solution_coverage.py) | Checks day folders and language-file coverage |

## Language coverage

Every numbered solution folder is intended to contain these three files:

| Language | File | Focus |
|---|---|---|
| Python | `Solution.py` | Readable implementation and rapid problem solving |
| Java | `Solution.java` | Strong typing, collections, and object-oriented implementation |
| C++ | `Solution.cpp` | STL fluency and performance-aware implementation |

**Coverage target: 250 folders × 3 languages = 750 implementations.**

File presence is not the same as a verified accepted submission. Treat a problem as mastered only after you understand the approach, test edge cases, and can reproduce the solution independently.

## Getting started

1. Read the [problem roadmap](./PROBLEMS.md).
2. Review the [study plan](./docs/STUDY_PLAN.md) and choose a sustainable pace.
3. Open a day folder under [`solutions/`](./solutions).
4. Attempt the problem before looking at an implementation.
5. Compare approaches across Python, Java, and C++.
6. Record the pattern, correctness reasoning, complexity, and mistakes.
7. Revisit the problem using the [revision system](./docs/REVISION_SYSTEM.md).

### Run the repository audits

From the repository root:

```bash
python scripts/check_solution_coverage.py --strict
python scripts/audit_roadmap.py
```

The coverage checker verifies the numbered day folders and the presence of all three language files. The roadmap auditor checks the 250 entries, 18 category sections, declared counts, difficulty distribution, and repeated problem slugs.

## The daily problem-solving workflow

1. **Understand:** Restate the problem, constraints, and expected output.
2. **Attempt:** Spend focused time finding a solution before consulting hints.
3. **Baseline:** Consider a brute-force approach and identify its bottleneck.
4. **Recognize:** Choose a data structure or algorithmic pattern and explain why it fits.
5. **Implement:** Write clean, idiomatic code.
6. **Verify:** Test typical, boundary, and adversarial cases.
7. **Analyze:** State time and space complexity.
8. **Explain:** Write the invariant or reasoning that makes the solution correct.
9. **Revise:** Re-solve later without referring to the original code.

## Learning roadmap

The problem set is organized around these 18 areas:

1. Arrays and Hashing
2. Two Pointers
3. Sliding Window
4. Stack
5. Binary Search
6. Linked List
7. Trees
8. Heap / Priority Queue
9. Backtracking
10. Tries
11. Graphs
12. Advanced Graphs
13. 1-D Dynamic Programming
14. 2-D Dynamic Programming
15. Greedy
16. Intervals
17. Bit Manipulation
18. Math and Geometry

Use the [study plan](./docs/STUDY_PLAN.md) to progress from fundamentals to mixed interview practice. Use the [pattern playbook](./docs/PATTERN_PLAYBOOK.md) to learn when and why to apply each technique.

## Roadmap accuracy: read this before tracking completion

The repository contains 250 numbered roadmap entries and 18 category headings, but the current problem list has **not yet been fully reconciled with the official NeetCode 250 distribution**.

The audit recorded in [`docs/ROADMAP_AUDIT.md`](./docs/ROADMAP_AUDIT.md) identifies these differences:

| Category | Repository | Official target |
|---|---:|---:|
| Stack | 15 | 14 |
| Bit Manipulation | 9 | 10 |
| Difficulty — Easy | 53 | 60 |
| Difficulty — Medium | 156 | 155 |
| Difficulty — Hard | 41 | 35 |

The audit also reports repeated LeetCode problem slugs that need review. Some cross-category overlap may be intentional. Run the audit script for the full report; do not assume the roadmap is an exact official copy until each discrepancy is checked against the [official NeetCode 250](https://neetcode.io/practice/practice/neetcode250).

## Definition of done

A problem should move from “attempted” to “mastered” only when you can:

- [ ] Explain the problem and constraints in your own words.
- [ ] Derive an approach without copying an editorial.
- [ ] Explain why the algorithm is correct.
- [ ] Implement the solution cleanly.
- [ ] Test edge cases and tricky inputs.
- [ ] State time and space complexity.
- [ ] Explain the solution in Python, Java, and C++.
- [ ] Re-solve it later without looking at the original code.
- [ ] Record the key pattern and one lesson learned.

## Study pace

The [study plan](./docs/STUDY_PLAN.md) outlines three practical modes:

| Pace | New problems | Suitable for |
|---|---:|---|
| Steady | 1 per day, 5 days/week | Balancing preparation with college or work |
| Intensive | 2 per day, 5 days/week | A dedicated preparation period |
| Revision-first | 1 new + 1 review per day | Strengthening retention after a first pass |

Consistency and independent recall matter more than rushing to finish all 250.

## Quality standards

- Prefer clear names and straightforward control flow.
- Explain why an approach works, not just what the code does.
- State complexity for the actual implementation.
- Consider empty inputs, single elements, duplicates, negative values, and overflow where relevant.
- Keep each language implementation idiomatic.
- Do not claim runtime validation unless the solution has actually been tested.
- Keep roadmap changes traceable and verify problem links, categories, and difficulty labels.

See [`CONTRIBUTING.md`](./CONTRIBUTING.md) for the full contribution guidelines and [`templates/SOLUTION_TEMPLATE.md`](./templates/SOLUTION_TEMPLATE.md) for the expected explanation format.

## Useful references

- [Official NeetCode practice](https://neetcode.io/practice)
- [NeetCode 250](https://neetcode.io/practice/practice/neetcode250)
- [NeetCode YouTube](https://www.youtube.com/@NeetCode)
- [LeetCode problem set](https://leetcode.com/problemset/)
- [Python documentation](https://docs.python.org/3/)
- [Java documentation](https://docs.oracle.com/en/java/)
- [C++ reference](https://en.cppreference.com/w/)

---

<div align="center">

**Understand the pattern. Write the solution. Prove it. Revisit it.**

Maintained by [Sairam BN](https://github.com/sairambn) · [Portfolio](https://bnsairam.vercel.app)

</div>
