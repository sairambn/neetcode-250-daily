# Day 215 — Valid Parenthesis String

- **Pattern:** Greedy / lower-upper balance bounds
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/valid-parenthesis-string/

## Core idea

Track the minimum and maximum possible number of unmatched open parentheses; '*' can act as '(', ')' or empty.

## Review checklist

- [ ] Explain the greedy invariant
- [ ] Test touching endpoints, nested intervals, and boundary values
- [ ] Re-solve during spaced revision
