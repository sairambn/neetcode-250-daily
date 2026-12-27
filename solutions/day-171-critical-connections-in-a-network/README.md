# Day 171 — Critical Connections in a Network

- **Category:** Advanced Graphs
- **Pattern:** Tarjan's algorithm / bridges in an undirected graph
- **Complexity:** O(V + E) time, O(V + E) space
- **LeetCode:** https://leetcode.com/problems/critical-connections-in-a-network/

## Core idea

Use discovery times and low-link values. A DFS tree edge (u, v) is a bridge when low[v] > discovery[u], meaning the subtree rooted at v has no back edge to u or an ancestor of u.

## Review checklist

- [ ] Explain discovery time vs low-link value
- [ ] Test a chain, a cycle, and a cycle with a bridge
- [ ] Re-solve without notes
