# Day 211 — Gas Station

- **Pattern:** Greedy / circular prefix balance
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/gas-station/

## Core idea

If total gas is below total cost no solution exists; otherwise reset the candidate start whenever the running tank becomes negative.

## Review checklist

- [ ] Explain the greedy choice and why it is safe
- [ ] Test duplicate values, impossible cases, and boundaries
- [ ] Re-solve during spaced revision
