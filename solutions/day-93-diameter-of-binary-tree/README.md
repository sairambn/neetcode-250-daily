# Day 93 — Diameter of Binary Tree

- **Pattern:** Tree DFS / postorder
- **Complexity:** O(n) time, O(h) recursion space
- **LeetCode:** https://leetcode.com/problems/diameter-of-binary-tree/

## Core idea

Compute each subtree height once and update the best path through each node as left height plus right height.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, single-node, skewed, and representative trees where applicable
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
