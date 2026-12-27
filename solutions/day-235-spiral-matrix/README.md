# Day 235 — Spiral Matrix

- **Pattern:** Matrix boundary simulation
- **Complexity:** O(mn) time, O(1) extra space excluding output
- **LeetCode:** https://leetcode.com/problems/spiral-matrix/

## Core idea

Maintain top, bottom, left, and right boundaries; shrink one boundary after traversing each side of the spiral.

## Review checklist

- [ ] Explain the boundary / marker invariant
- [ ] Test single-row, single-column, and rectangular matrices
- [ ] Re-solve during spaced revision
