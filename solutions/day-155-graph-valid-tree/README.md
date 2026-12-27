# Day 155 — Graph Valid Tree

- **Pattern:** Union-Find + tree properties
- **Complexity:** O((V + E) α(V)) time, O(V) space
- **LeetCode:** https://leetcode.com/problems/graph-valid-tree/

## Core idea

An undirected graph is a tree iff it has exactly n−1 edges and contains no cycle (which also guarantees connectivity).

## Review checklist

- [ ] Implement without notes
- [ ] Explain the graph invariant / connectivity condition
- [ ] Test disconnected graphs, cycles, and unreachable targets
- [ ] Re-solve during spaced revision
