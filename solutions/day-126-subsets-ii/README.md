# Day 126 — Subsets II

- **Pattern:** Backtracking + duplicate skipping
- **Complexity:** O(n · 2^n) time, O(n) recursion space excluding output
- **LeetCode:** https://leetcode.com/problems/subsets-ii/

## Core idea

Sort the input and skip equal values at the same recursion depth so each distinct subset is generated once.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state and pruning
- [ ] Test duplicate values / repeated letters and boundaries
- [ ] Re-solve during spaced revision
