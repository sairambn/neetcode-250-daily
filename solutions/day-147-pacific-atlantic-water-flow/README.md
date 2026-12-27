# Day 147 — Pacific Atlantic Water Flow

- **Pattern:** Reverse graph traversal / multi-source DFS
- **Complexity:** O(mn) time, O(mn) space
- **LeetCode:** https://leetcode.com/problems/pacific-atlantic-water-flow/

## Core idea

Start from each ocean's border and traverse uphill (to equal or higher cells); cells reached by both traversals can flow to both oceans.

## Review checklist

- [ ] Implement without notes
- [ ] Explain traversal direction and visited-state invariant
- [ ] Test disconnected regions and border cases
- [ ] Re-solve during spaced revision
