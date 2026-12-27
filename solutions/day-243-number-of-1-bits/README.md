# Day 243 — Number of 1 Bits

- **Pattern:** Bit manipulation / Brian Kernighan
- **Complexity:** O(number of set bits) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/number-of-1-bits/

## Core idea

Repeatedly clear the lowest set bit with n &= n−1; each iteration removes exactly one 1-bit.

## Review checklist

- [ ] Explain the bitwise identity used
- [ ] Test zero, all bits set, and boundary values
- [ ] Re-solve during spaced revision
