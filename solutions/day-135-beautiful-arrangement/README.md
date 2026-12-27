# Day 135 — Beautiful Arrangement

- **Pattern:** Backtracking + bitmask DP
- **Complexity:** O(n · 2^n) time, O(2^n) memo space
- **LeetCode:** https://leetcode.com/problems/beautiful-arrangement/

## Core idea

The number of used values determines the next position; memoize by a bitmask of used values.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning / memoization state
- [ ] Test edge cases and repeated values
- [ ] Re-solve during spaced revision
