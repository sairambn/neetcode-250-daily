# Day 205 — Maximal Square

- **Pattern:** 2-D DP / largest square ending at cell
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/maximal-square/

## Core idea

For a '1' cell, the largest square ending there is one plus the minimum of its top, left, and top-left neighbors.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty / single-row / single-column and boundary cases
- [ ] Re-solve during spaced revision
