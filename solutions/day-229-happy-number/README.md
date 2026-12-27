# Day 229 — Happy Number

- **Pattern:** Cycle detection / Floyd's algorithm
- **Complexity:** O(log n) time per iteration sequence, O(1) space
- **LeetCode:** https://leetcode.com/problems/happy-number/

## Core idea

Repeatedly replace the number with the sum of squares of its digits; Floyd's cycle detection distinguishes reaching 1 from entering a cycle.

## Review checklist

- [ ] Explain the invariant / carry behavior
- [ ] Test empty or minimum inputs and repeated carries
- [ ] Re-solve during spaced revision
