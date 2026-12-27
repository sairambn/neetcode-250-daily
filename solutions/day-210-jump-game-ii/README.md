# Day 210 — Jump Game II

- **Pattern:** Greedy / BFS level boundaries
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/jump-game-ii/

## Core idea

Treat all indices reachable with the current number of jumps as one BFS layer; when the layer ends, commit one jump and extend to the farthest next index.

## Review checklist

- [ ] Explain the invariant / greedy choice
- [ ] Test all-negative, unreachable, and boundary cases where relevant
- [ ] Re-solve during spaced revision
