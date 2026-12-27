<div align="center">

# NEETCODE 250 — DSA MASTERY

**One repository. Three languages. 250 problems. A repeatable interview-preparation system.**

[![Problems](https://img.shields.io/badge/Problem%20Roadmap-250-2563eb?style=for-the-badge)](./PROBLEMS.md)
[![Languages](https://img.shields.io/badge/Languages-Python%20%7C%20Java%20%7C%20C%2B%2B-0f766e?style=for-the-badge)](#language-coverage)
[![Implementation coverage](https://img.shields.io/badge/Implementations-250%2F250-16a34a?style=for-the-badge)](#solution-coverage)
[![License](https://img.shields.io/badge/License-MIT-111827?style=for-the-badge)](./LICENSE)

[Roadmap](./PROBLEMS.md) · [Study Plan](./docs/STUDY_PLAN.md) · [Pattern Playbook](./docs/PATTERN_PLAYBOOK.md) · [Revision System](./docs/REVISION_SYSTEM.md) · [Contributing](./CONTRIBUTING.md)

</div>

---

## The mission

Build durable problem-solving skill—not just a folder of copied answers. Every problem should help you understand a reusable pattern, explain the trade-offs, implement a reliable solution, and recall it later without looking.

## Repository map

| Path | Purpose |
|---|---|
| [`PROBLEMS.md`](./PROBLEMS.md) | Ordered 250-problem roadmap and LeetCode links |
| [`basics/`](./basics) | Foundational coding exercises |
| [`solutions/`](./solutions) | Problem implementations |
| [`BASIC_CODING_QUESTIONS.md`](./BASIC_CODING_QUESTIONS.md) | 30 beginner-level questions |
| [`docs/STUDY_PLAN.md`](./docs/STUDY_PLAN.md) | Structured learning plan |
| [`docs/PATTERN_PLAYBOOK.md`](./docs/PATTERN_PLAYBOOK.md) | Pattern recognition and decision guide |
| [`docs/REVISION_SYSTEM.md`](./docs/REVISION_SYSTEM.md) | Spaced repetition and mistake tracking |
| [`CONTRIBUTING.md`](./CONTRIBUTING.md) | Solution quality and contribution standards |
| [`templates/SOLUTION_TEMPLATE.md`](./templates/SOLUTION_TEMPLATE.md) | Standard explanation template |
| [`scripts/audit_roadmap.py`](./scripts/audit_roadmap.py) | Roadmap integrity audit |
| [`scripts/check_solution_coverage.py`](./scripts/check_solution_coverage.py) | Python / Java / C++ coverage report |
| [`docs/ROADMAP_AUDIT.md`](./docs/ROADMAP_AUDIT.md) | Known roadmap discrepancies and audit results |

## Language coverage

Solutions are organized around three interview languages:

- **Python** — concise implementation and rapid prototyping.
- **Java** — explicit types, collections, and object-oriented design.
- **C++** — STL fluency, performance, and memory-aware implementation.

A problem is only marked complete when the implementation you claim is present, readable, and tested. Do not treat a copied or unverified answer as a solved problem.

## Solution coverage

<badge color="success">250 / 250 roadmap folders</badge>

Every numbered day folder from 1 through 250 contains a Python, Java, and C++ implementation. GitHub Actions checks all three files are present and runs Python syntax compilation across the solution tree. This is a source-coverage and syntax check—not a claim that every solution has been runtime-tested against LeetCode.

## The daily workflow

1. **Attempt first.** Spend 25–40 minutes exploring the problem before reading an editorial.
2. **Identify the pattern.** Write down the clue that suggests the data structure or algorithm.
3. **Implement.** Solve independently, then write clean code.
4. **Explain.** Record the invariant, correctness reasoning, complexity, and edge cases.
5. **Verify.** Test normal, boundary, and adversarial inputs.
6. **Translate.** Re-implement in the other languages as deliberate practice.
7. **Review.** Re-solve from memory on the revision dates in the [revision system](./docs/REVISION_SYSTEM.md).

## Definition of done

For each problem, aim to record:

- [ ] Independent attempt and the approach that finally worked
- [ ] Python implementation
- [ ] Java implementation
- [ ] C++ implementation
- [ ] Time and space complexity
- [ ] Correctness intuition or invariant
- [ ] Edge cases and test cases
- [ ] One lesson learned / mistake to avoid
- [ ] First revision completed without looking at the solution

## Learning paths

| Stage | Focus | Outcome |
|---|---|---|
| 0 | [Foundations](./BASIC_CODING_QUESTIONS.md) | Arrays, strings, loops, functions, sorting, linked lists |
| 1 | Arrays, hashing, two pointers, sliding window | Recognize common linear-time patterns |
| 2 | Stack, binary search, linked lists | Handle state, boundaries, and pointer manipulation |
| 3 | Trees, heaps, backtracking, tries | Build recursive and search intuition |
| 4 | Graphs and advanced graphs | Master traversal, topological sort, union-find, shortest paths |
| 5 | Dynamic programming, greedy, intervals | Define states, transitions, and optimal choices |
| 6 | Math, geometry, bit manipulation | Strengthen low-level and mathematical reasoning |
| 7 | Mixed interview practice | Solve unfamiliar problems under time constraints |

See the detailed [study plan](./docs/STUDY_PLAN.md) before choosing your pace.

## Roadmap integrity

The roadmap is under source verification. Run `python scripts/audit_roadmap.py` to check its 250 numbered entries, 18 sections, category counts, and difficulty distribution. The current audit findings are documented in [ROADMAP_AUDIT.md](./docs/ROADMAP_AUDIT.md). Do not treat the manually maintained roadmap as officially reconciled until those warnings are resolved.

## Progress tracking

Use Git history as your source of truth. Update your own checklist or progress notes only after verifying the relevant solution files. Avoid hard-coded progress percentages: they become misleading when files are added, renamed, or corrected.

Suggested personal metrics:

- Problems attempted
- Problems solved independently
- Problems needing hints
- Problems re-solved successfully
- Problems implemented in all three languages
- Patterns that still need revision

## Quality standards

- Prefer clear names and straightforward control flow.
- Explain *why* the algorithm works, not just what each line does.
- State complexity for the actual implementation.
- Include edge cases such as empty input, one element, duplicates, negative values, and overflow where relevant.
- Keep language implementations idiomatic.
- Never claim a problem is complete until it has been tested.

Detailed standards: [CONTRIBUTING.md](./CONTRIBUTING.md).

## Useful references

- [NeetCode practice](https://neetcode.io/practice)
- [NeetCode YouTube](https://www.youtube.com/@NeetCode)
- [LeetCode](https://leetcode.com/problemset/)
- [Python documentation](https://docs.python.org/3/)
- [Java documentation](https://docs.oracle.com/en/java/)
- [C++ reference](https://en.cppreference.com/w/)

---

<div align="center">

**Consistency beats cramming. Understand the pattern. Prove the solution. Revisit it.**

Maintained by [Sairam BN](https://github.com/sairambn) · [Portfolio](https://bnsairam.vercel.app)

</div>
