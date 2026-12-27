# Day 233 — Detect Squares

- **Pattern:** Frequency counting / geometric enumeration
- **Complexity:** O(n) per count query, O(n) space
- **LeetCode:** https://leetcode.com/problems/detect-squares/

## Core idea

For every stored point sharing the query's y-coordinate, treat it as a possible horizontal corner and count the two possible square orientations.

## Review checklist

- [ ] Explain the arithmetic / coordinate invariant
- [ ] Test zeros, carry boundaries, duplicates, and small matrices
- [ ] Re-solve during spaced revision
