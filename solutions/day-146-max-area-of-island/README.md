# Day 146 — Max Area of Island

- **Pattern:** Grid DFS / connected component size
- **Complexity:** O(mn) time, O(mn) worst-case space
- **LeetCode:** https://leetcode.com/problems/max-area-of-island/

## Core idea

Flood-fill each unvisited land component, count its cells, and keep the largest component size.

## Review checklist

- [ ] Implement without notes
- [ ] Explain traversal direction and visited-state invariant
- [ ] Test disconnected regions and border cases
- [ ] Re-solve during spaced revision
