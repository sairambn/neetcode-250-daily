# Day 200 — Distinct Subsequences

- **Pattern:** 2-D DP / counting subsequences
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/distinct-subsequences/

## Core idea

Process the source left to right; when characters match, add the number of ways to form the shorter target prefix, updating target positions backward.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty and boundary strings / arrays
- [ ] Re-solve during spaced revision
