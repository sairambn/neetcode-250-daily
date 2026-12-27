# Day 185 — Longest Increasing Subsequence

- **Pattern:** DP + patience sorting / binary search
- **Complexity:** O(n log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/longest-increasing-subsequence/

## Core idea

Maintain the smallest possible tail for an increasing subsequence of each length; lower_bound replaces the first tail not smaller than the current value.

## Review checklist

- [ ] Define the DP state / invariant
- [ ] Explain the transition and base case
- [ ] Test zeros, negatives, duplicates, or boundaries where relevant
- [ ] Re-solve during spaced revision
