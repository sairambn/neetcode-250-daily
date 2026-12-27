# Day 244 — Counting Bits

- **Pattern:** Bit DP / lowest set bit
- **Complexity:** O(n) time, O(n) output space
- **LeetCode:** https://leetcode.com/problems/counting-bits/

## Core idea

The number of set bits in i is one plus the count for i with its lowest set bit removed: dp[i] = dp[i & (i−1)] + 1.

## Review checklist

- [ ] Explain the bitwise identity used
- [ ] Test zero, all bits set, and boundary values
- [ ] Re-solve during spaced revision
