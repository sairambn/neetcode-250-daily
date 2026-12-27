# Day 231 — Pow(x, n)

- **Pattern:** Binary exponentiation
- **Complexity:** O(log |n|) time, O(1) iterative space
- **LeetCode:** https://leetcode.com/problems/powx-n/

## Core idea

Repeatedly square the base and consume exponent bits; convert a negative exponent into a reciprocal and widen the exponent to handle the minimum integer.

## Review checklist

- [ ] Explain the arithmetic / coordinate invariant
- [ ] Test zeros, carry boundaries, duplicates, and small matrices
- [ ] Re-solve during spaced revision
