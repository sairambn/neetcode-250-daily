# Day 208 — Maximum Subarray

- **Pattern:** Kadane's algorithm
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/maximum-subarray/

## Core idea

At each position either start a new subarray or extend the best subarray ending at the previous position.

## Review checklist

- [ ] Explain the invariant / greedy choice
- [ ] Test all-negative, unreachable, and boundary cases where relevant
- [ ] Re-solve during spaced revision
