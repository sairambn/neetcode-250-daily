# Day 158 — Reconstruct Itinerary

- **Pattern:** Eulerian path / Hierholzer algorithm
- **Complexity:** O(E log E) time, O(E) space
- **LeetCode:** https://leetcode.com/problems/reconstruct-itinerary/

## Core idea

Always consume the lexicographically smallest outgoing ticket and append airports after exhausting their outgoing edges; reverse the postorder route.

## Review checklist

- [ ] Implement without notes
- [ ] Explain graph invariant / shortest-path guarantee
- [ ] Test disconnected graphs, ties, and boundary cases
- [ ] Re-solve during spaced revision
