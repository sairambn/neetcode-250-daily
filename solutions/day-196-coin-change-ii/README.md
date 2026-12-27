# Day 196 — Coin Change II

- **Pattern:** Unbounded knapsack / combination counting
- **Complexity:** O(amount · number of coins) time, O(amount) space
- **LeetCode:** https://leetcode.com/problems/coin-change-ii/

## Core idea

Process coin denominations in the outer loop and amounts in ascending order so each combination is counted once regardless of coin order.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain iteration direction and base cases
- [ ] Test zeros, empty strings, and boundary targets
- [ ] Re-solve during spaced revision
