# Day 148 — Surrounded Regions

- **Pattern:** Border flood-fill / graph traversal
- **Complexity:** O(mn) time, O(mn) worst-case space
- **LeetCode:** https://leetcode.com/problems/surrounded-regions/

## Core idea

Mark every 'O' connected to the border as safe; flip the remaining enclosed 'O' cells to 'X'.

## Review checklist

- [ ] Implement without notes
- [ ] Explain traversal direction and visited-state invariant
- [ ] Test disconnected regions and border cases
- [ ] Re-solve during spaced revision
