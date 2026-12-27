# Day 173 — Number of Restricted Paths From First to Last Node

- **Category:** Advanced Graphs
- **Pattern:** Dijkstra + DAG dynamic programming
- **Complexity:** O((V + E) log V) time, O(V + E) space
- **LeetCode:** https://leetcode.com/problems/number-of-restricted-paths-from-first-to-last-node/

## Core idea

Compute shortest distances to node n; edges from greater distance to smaller distance form a DAG, so count paths in increasing distance order.

## Review checklist

- [ ] Explain why the distance ordering is valid / why Floyd–Warshall works
- [ ] Test disconnected vertices and tie-breaking
- [ ] Re-solve without notes
