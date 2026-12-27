# Day 137 — Partition to K Equal Sum Subsets

- **Pattern:** Backtracking + bucket symmetry pruning
- **Complexity:** O(k · 2^n) typical memoized state bound; O(2^n) memo space
- **LeetCode:** https://leetcode.com/problems/partition-to-k-equal-sum-subsets/

## Core idea

Sort descending, target total/k, and memoize by the bitmask of used elements; the current bucket sum follows from the used total modulo target.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the state representation and complexity
- [ ] Test empty and boundary inputs
- [ ] Re-solve during spaced revision
