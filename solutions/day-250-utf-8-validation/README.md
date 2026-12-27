# Day 250 — UTF-8 Validation

- **Pattern:** Bit manipulation / byte-pattern validation
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/utf-8-validation/

## Core idea

Count the leading one-bits of each leading byte to determine how many continuation bytes follow; every continuation byte must start with binary 10.

## Review checklist

- [ ] Explain the bit-level invariant
- [ ] Test positive, negative, overflow, and invalid byte patterns
- [ ] Re-solve during spaced revision
