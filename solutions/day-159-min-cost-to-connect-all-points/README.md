# Day 159 — Min Cost to Connect All Points

- **Pattern:** Minimum spanning tree / Prim
- **Complexity:** O(n²) time, O(n) extra space
- **LeetCode:** https://leetcode.com/problems/min-cost-to-connect-all-points/

## Core idea

Grow the MST one point at a time; each step chooses the cheapest Manhattan edge from the current tree to an unvisited point.

## Review checklist

- [ ] Implement without notes
- [ ] Explain graph invariant / shortest-path guarantee
- [ ] Test disconnected graphs, ties, and boundary cases
- [ ] Re-solve during spaced revision
