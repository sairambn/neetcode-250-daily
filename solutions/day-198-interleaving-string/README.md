# Day 198 — Interleaving String

- **Pattern:** 2-D dynamic programming / prefix matching
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/interleaving-string/

## Core idea

A prefix of s3 is valid if it can be formed by taking the next character from s1 or s2 while preserving each string's order.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain iteration direction and base cases
- [ ] Test zeros, empty strings, and boundary targets
- [ ] Re-solve during spaced revision
