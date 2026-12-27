# Day 99 — Delete Node in a BST

- **Pattern:** BST deletion / inorder successor
- **Complexity:** O(h) time, O(h) recursive space
- **LeetCode:** https://leetcode.com/problems/delete-node-in-a-bst/

## Core idea

Search for the key; for a node with two children, copy its inorder successor value and delete that successor from the right subtree.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty trees, root cases, and skewed trees
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
