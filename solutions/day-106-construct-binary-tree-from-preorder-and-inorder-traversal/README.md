# Day 106 — Construct Binary Tree from Preorder and Inorder Traversal

- **Pattern:** Divide and conquer + index map
- **Complexity:** O(n) time, O(n) auxiliary space
- **LeetCode:** https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/

## Core idea

The next preorder value is the root; its inorder index separates left and right subtrees. Use an index map to avoid repeated scans.

## Review checklist

- [ ] Implement without notes
- [ ] Explain state / invariant and complexity
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
