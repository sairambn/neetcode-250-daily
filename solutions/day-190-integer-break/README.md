# Day 190 — Integer Break

- **Pattern:** 1-D dynamic programming
- **Complexity:** O(n²) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/integer-break/

## Core idea

For each integer, try every first split and combine that part with either the unsplit remainder or its best previously computed product.

## Review checklist

- [ ] Define the state / greedy invariant
- [ ] Explain why the transition or greedy choice is safe
- [ ] Test small and boundary inputs
- [ ] Re-solve during spaced revision
