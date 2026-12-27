# Day 110 — Serialize and Deserialize Binary Tree

- **Pattern:** Tree BFS / level-order encoding
- **Complexity:** O(n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/serialize-and-deserialize-binary-tree/

## Core idea

Serialize values in level order with explicit null markers; deserialize by consuming child tokens for each queued parent.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision

LeetCode supplies the standard tree node definitions where required.
