# Day 108 — Delete Leaves With a Given Value

- **Pattern:** Tree DFS / postorder mutation
- **Complexity:** O(n) time, O(h) recursion space
- **LeetCode:** https://leetcode.com/problems/delete-leaves-with-a-given-value/

## Core idea

Delete children before evaluating their parent; a node is removed only if it has become a leaf and its value matches the target.

## Review checklist

- [ ] Implement without notes
- [ ] Explain state / invariant and complexity
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard TreeNode definition.
