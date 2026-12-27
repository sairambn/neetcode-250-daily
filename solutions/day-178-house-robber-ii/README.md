# Day 178 — House Robber II

- **Pattern:** 1-D DP + circular decomposition
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/house-robber-ii/

## Core idea

Because the first and last houses are adjacent, solve two linear cases: exclude the last house or exclude the first.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases
- [ ] Test minimum-length and boundary inputs
- [ ] Re-solve during spaced revision
