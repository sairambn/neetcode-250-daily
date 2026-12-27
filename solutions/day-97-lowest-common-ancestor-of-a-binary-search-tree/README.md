# Day 97 — Lowest Common Ancestor of a Binary Search Tree

- **Pattern:** BST property / iterative traversal
- **Complexity:** O(h) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/

## Core idea

Move left when both targets are smaller, right when both are larger; the first split point is the lowest common ancestor.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty trees, root cases, and skewed trees
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
