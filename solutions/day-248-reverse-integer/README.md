# Day 248 — Reverse Integer

- **Pattern:** Digit extraction + overflow checking
- **Complexity:** O(log |x|) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/reverse-integer/

## Core idea

Extract digits from right to left and append them to the result, checking the 32-bit signed range before each multiplication and addition.

## Review checklist

- [ ] Explain the bit-level invariant
- [ ] Test positive, negative, overflow, and invalid byte patterns
- [ ] Re-solve during spaced revision
