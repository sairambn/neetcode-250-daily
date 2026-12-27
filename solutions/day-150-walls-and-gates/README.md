# Day 150 — Walls and Gates

- **Pattern:** Multi-source BFS / nearest-source distance
- **Complexity:** O(mn) time, O(mn) queue space
- **LeetCode:** https://leetcode.com/problems/walls-and-gates/

## Core idea

Initialize the queue with every gate and expand outward; the first time an empty room is reached is its shortest distance to a gate.

## Review checklist

- [ ] Implement without notes
- [ ] Explain BFS layers / graph invariant
- [ ] Test disconnected graphs, cycles, and empty edges
- [ ] Re-solve during spaced revision
