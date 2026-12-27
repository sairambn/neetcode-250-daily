# Day 94 — Balanced Binary Tree

- **Pattern:** Tree DFS / postorder with early exit
- **Complexity:** O(n) time, O(h) recursion space
- **LeetCode:** https://leetcode.com/problems/balanced-binary-tree/

## Core idea

Return subtree height, or -1 as soon as an unbalanced subtree is found; this avoids repeated height calculations.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, single-node, skewed, and representative trees where applicable
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
