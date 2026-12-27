# Day 247 — Sum of Two Integers

- **Pattern:** Bit manipulation / XOR + carry
- **Complexity:** O(1) time for fixed-width integers, O(1) space
- **LeetCode:** https://leetcode.com/problems/sum-of-two-integers/

## Core idea

XOR computes the sum without carries; AND followed by a left shift computes the carry bits. Repeat until no carry remains.

## Review checklist

- [ ] Explain the bit-level invariant
- [ ] Test positive, negative, overflow, and invalid byte patterns
- [ ] Re-solve during spaced revision
