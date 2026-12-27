# Day 203 — Regular Expression Matching

- **Pattern:** 2-D DP / pattern matching
- **Complexity:** O(mn) time, O(mn) space
- **LeetCode:** https://leetcode.com/problems/regular-expression-matching/

## Core idea

For '.', match any one character; for '*', either use zero copies of the preceding token or consume one matching character and stay on the same pattern position.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty / single-row / single-column and boundary cases
- [ ] Re-solve during spaced revision
