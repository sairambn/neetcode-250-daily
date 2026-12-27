# Day 127 — Combination Sum II

- **Pattern:** Backtracking + sorting + duplicate pruning
- **Complexity:** Exponential output-sensitive time; O(n) recursion space
- **LeetCode:** https://leetcode.com/problems/combination-sum-ii/

## Core idea

Each candidate can be used once; sort and skip equal candidates at the same depth to avoid duplicate combinations.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state and pruning
- [ ] Test duplicate values / repeated letters and boundaries
- [ ] Re-solve during spaced revision
