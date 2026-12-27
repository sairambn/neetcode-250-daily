# Day 154 — Number of Connected Components in an Undirected Graph

- **Pattern:** Union-Find / connected components
- **Complexity:** O((V + E) α(V)) time, O(V) space
- **LeetCode:** https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/

## Core idea

Start with n components and decrement the count whenever an edge successfully joins two previously separate components.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the graph invariant / connectivity condition
- [ ] Test disconnected graphs, cycles, and unreachable targets
- [ ] Re-solve during spaced revision
