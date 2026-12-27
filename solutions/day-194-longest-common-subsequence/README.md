# Day 194 — Longest Common Subsequence

- **Pattern:** 2-D dynamic programming
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/longest-common-subsequence/

## Core idea

For matching characters, extend the diagonal LCS; otherwise take the better result from dropping one character from either string.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and iteration order
- [ ] Test one-row, one-column, empty-path, and boundary cases
- [ ] Re-solve during spaced revision
