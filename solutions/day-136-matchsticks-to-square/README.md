# Day 136 — Matchsticks to Square

- **Pattern:** Backtracking + symmetry pruning
- **Complexity:** O(4^n) worst-case, O(n) recursion space
- **LeetCode:** https://leetcode.com/problems/matchsticks-to-square/

## Core idea

Sort sticks descending and place each into one of four sides without exceeding the target side length; skip symmetric side states.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning / memoization state
- [ ] Test edge cases and repeated values
- [ ] Re-solve during spaced revision
