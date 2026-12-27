# Day 104 — Validate Binary Search Tree

- **Pattern:** Tree DFS / lower and upper bounds
- **Complexity:** O(n) time, O(h) recursion space
- **LeetCode:** https://leetcode.com/problems/validate-binary-search-tree/

## Core idea

Every node must be strictly between all ancestor-imposed lower and upper bounds, not merely greater than its parent.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, single-node, and boundary cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard tree / quad-tree node definitions.
