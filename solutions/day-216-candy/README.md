# Day 216 — Candy

- **Pattern:** Greedy / two directional passes
- **Complexity:** O(n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/candy/

## Core idea

A left-to-right pass enforces higher ratings than the left neighbor; a right-to-left pass enforces the same rule for the right neighbor.

## Review checklist

- [ ] Explain the greedy invariant
- [ ] Test touching endpoints, nested intervals, and boundary values
- [ ] Re-solve during spaced revision
