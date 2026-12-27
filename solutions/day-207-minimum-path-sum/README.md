# Day 207 — Minimum Path Sum

- **Pattern:** Grid DP
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/minimum-path-sum/

## Core idea

Each cell's minimum path sum is its value plus the smaller of the path sums from above and left.

## Review checklist

- [ ] Explain the invariant / greedy choice
- [ ] Test all-negative, unreachable, and boundary cases where relevant
- [ ] Re-solve during spaced revision
