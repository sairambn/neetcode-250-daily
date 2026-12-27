# Day 183 — Maximum Product Subarray

- **Pattern:** Dynamic programming / running max and min
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/maximum-product-subarray/

## Core idea

Track both maximum and minimum products ending at each index because multiplying by a negative can swap their roles.

## Review checklist

- [ ] Define the DP state / invariant
- [ ] Explain the transition and base case
- [ ] Test zeros, negatives, duplicates, or boundaries where relevant
- [ ] Re-solve during spaced revision
