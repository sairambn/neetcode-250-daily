# Day 249 — Bitwise AND of Numbers Range

- **Pattern:** Bit manipulation / common prefix
- **Complexity:** O(log n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/bitwise-and-of-numbers-range/

## Core idea

The AND of the entire range preserves only the common binary prefix of left and right; shift both until they match, then restore the suffix zeros.

## Review checklist

- [ ] Explain the bit-level invariant
- [ ] Test positive, negative, overflow, and invalid byte patterns
- [ ] Re-solve during spaced revision
