# Day 177 — House Robber

- **Pattern:** 1-D dynamic programming / take-or-skip
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/house-robber/

## Core idea

At each house choose between skipping it (keep the previous best) and robbing it (add its value to the best from two houses back).

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases
- [ ] Test minimum-length and boundary inputs
- [ ] Re-solve during spaced revision
