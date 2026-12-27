# Day 209 — Jump Game

- **Pattern:** Greedy reachability
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/jump-game/

## Core idea

Track the farthest reachable index; if the current index is beyond it, the last position cannot be reached.

## Review checklist

- [ ] Explain the invariant / greedy choice
- [ ] Test all-negative, unreachable, and boundary cases where relevant
- [ ] Re-solve during spaced revision
