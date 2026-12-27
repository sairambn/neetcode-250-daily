# Day 195 — Best Time to Buy and Sell Stock With Cooldown

- **Pattern:** State-machine dynamic programming
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/

## Core idea

Track the best profit while holding, just sold, or resting; a buy can only follow a rest state, enforcing the cooldown.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain iteration direction and base cases
- [ ] Test zeros, empty strings, and boundary targets
- [ ] Re-solve during spaced revision
