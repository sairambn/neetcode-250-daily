# Day 161 — Swim in Rising Water

- **Pattern:** Dijkstra / minimax path
- **Complexity:** O(n² log n) time, O(n²) space
- **LeetCode:** https://leetcode.com/problems/swim-in-rising-water/

## Core idea

The cost of a path is its maximum elevation; Dijkstra relaxes a neighbor with max(current path cost, neighbor elevation).

## Review checklist

- [ ] Implement without notes
- [ ] Explain the relaxation / ordering invariant
- [ ] Test unreachable targets and boundary cases
- [ ] Re-solve during spaced revision
