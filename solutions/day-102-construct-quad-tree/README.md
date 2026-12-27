# Day 102 — Construct Quad Tree

- **Pattern:** Divide and conquer / recursive partitioning
- **Complexity:** O(n²) time with straightforward region scans; O(log n) recursion space
- **LeetCode:** https://leetcode.com/problems/construct-quad-tree/

## Core idea

For each square region, test whether all cells have one value; otherwise split into four equal quadrants and recursively build children.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, single-node, and boundary cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard tree / quad-tree node definitions.
