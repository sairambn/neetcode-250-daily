# Day 123 — Subsets

- **Pattern:** Backtracking / include-exclude
- **Complexity:** O(n · 2^n) time, O(n) recursion space excluding output
- **LeetCode:** https://leetcode.com/problems/subsets/

## Core idea

At each index choose to include or exclude the current value; every completed choice path is one subset.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state / invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
