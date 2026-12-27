# Day 197 — Target Sum

- **Pattern:** Subset-sum transformation / 0-1 knapsack
- **Complexity:** O(n · (sum + target)) time, O(sum + target) space
- **LeetCode:** https://leetcode.com/problems/target-sum/

## Core idea

Split numbers into positive and negative groups; the positive subset must sum to (sum + target)/2, so count subsets with 0/1 knapsack.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain iteration direction and base cases
- [ ] Test zeros, empty strings, and boundary targets
- [ ] Re-solve during spaced revision
