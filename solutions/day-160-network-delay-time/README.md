# Day 160 — Network Delay Time

- **Pattern:** Dijkstra / shortest paths
- **Complexity:** O((V + E) log V) time, O(V + E) space
- **LeetCode:** https://leetcode.com/problems/network-delay-time/

## Core idea

Run Dijkstra from the source; the answer is the maximum shortest distance if every node is reachable, otherwise -1.

## Review checklist

- [ ] Implement without notes
- [ ] Explain graph invariant / shortest-path guarantee
- [ ] Test disconnected graphs, ties, and boundary cases
- [ ] Re-solve during spaced revision
