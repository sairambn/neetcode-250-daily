# Day 153 — Redundant Connection

- **Pattern:** Union-Find / disjoint set union
- **Complexity:** O(n α(n)) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/redundant-connection/

## Core idea

Process edges in order; the first edge whose endpoints already share a component closes a cycle and is redundant.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the graph invariant / connectivity condition
- [ ] Test disconnected graphs, cycles, and unreachable targets
- [ ] Re-solve during spaced revision
