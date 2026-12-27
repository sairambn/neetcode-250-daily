# Day 96 — Subtree of Another Tree

- **Pattern:** Tree DFS + structural comparison
- **Complexity:** O(mn) worst-case time, O(h) recursion space
- **LeetCode:** https://leetcode.com/problems/subtree-of-another-tree/

## Core idea

Check whether the candidate subtree matches at the current node; if not, recursively try the left and right children.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test null trees, matching roots, mismatching values, and structural differences
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
