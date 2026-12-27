# Day 125 — Permutations

- **Pattern:** Backtracking / used-element state
- **Complexity:** O(n · n!) time, O(n) recursion space excluding output
- **LeetCode:** https://leetcode.com/problems/permutations/

## Core idea

Build a path by choosing each unused value; backtrack by unmarking the chosen index.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state and pruning
- [ ] Test duplicate values / repeated letters and boundaries
- [ ] Re-solve during spaced revision
