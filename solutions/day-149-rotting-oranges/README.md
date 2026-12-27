# Day 149 — Rotting Oranges

- **Pattern:** Multi-source BFS / shortest layers
- **Complexity:** O(mn) time, O(mn) queue space
- **LeetCode:** https://leetcode.com/problems/rotting-oranges/

## Core idea

Start BFS from every rotten orange simultaneously; each BFS layer represents one minute of spread.

## Review checklist

- [ ] Implement without notes
- [ ] Explain BFS layers / graph invariant
- [ ] Test disconnected graphs, cycles, and empty edges
- [ ] Re-solve during spaced revision
