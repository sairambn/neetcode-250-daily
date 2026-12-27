# Day 236 — Set Matrix Zeroes

- **Pattern:** In-place matrix marking
- **Complexity:** O(mn) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/set-matrix-zeroes/

## Core idea

Use the first row and column as marker storage, while separate flags preserve whether either boundary originally contained zero.

## Review checklist

- [ ] Explain the boundary / marker invariant
- [ ] Test single-row, single-column, and rectangular matrices
- [ ] Re-solve during spaced revision
