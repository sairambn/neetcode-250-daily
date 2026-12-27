# Day 182 — Coin Change

- **Pattern:** Unbounded 1-D dynamic programming
- **Complexity:** O(amount · number of coins) time, O(amount) space
- **LeetCode:** https://leetcode.com/problems/coin-change/

## Core idea

For each amount, try using each coin last and minimize one plus the best solution for the remaining amount.

## Review checklist

- [ ] Define the state and transition
- [ ] Explain base cases and boundaries
- [ ] Test empty, single-character, and impossible inputs where relevant
- [ ] Re-solve during spaced revision
