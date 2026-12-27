# Day 103 — Count Good Nodes in Binary Tree

- **Pattern:** Tree DFS with path state
- **Complexity:** O(n) time, O(h) recursion space
- **LeetCode:** https://leetcode.com/problems/count-good-nodes-in-binary-tree/

## Core idea

Carry the maximum value seen on the root-to-current path; a node is good when its value is at least that maximum.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, single-node, and boundary cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard tree / quad-tree node definitions.
