# Day 246 — Missing Number

- **Pattern:** Bit manipulation / XOR cancellation
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/missing-number/

## Core idea

XOR all values from 0 through n and all array elements; every present value cancels, leaving the missing number.

## Review checklist

- [ ] Explain the bitwise identity used
- [ ] Test zero, all bits set, and boundary values
- [ ] Re-solve during spaced revision
