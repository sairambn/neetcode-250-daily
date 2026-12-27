# Day 186 — Partition Equal Subset Sum

- **Pattern:** 0/1 knapsack / boolean DP
- **Complexity:** O(n · target) time, O(target) space
- **LeetCode:** https://leetcode.com/problems/partition-equal-subset-sum/

## Core idea

If the total is even, determine whether a subset sums to half the total; update the boolean DP backward so each number is used once.

## Review checklist

- [ ] Define the DP state / invariant
- [ ] Explain the transition and base case
- [ ] Test zeros, negatives, duplicates, or boundaries where relevant
- [ ] Re-solve during spaced revision
