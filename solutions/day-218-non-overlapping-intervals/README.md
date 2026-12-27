# Day 218 — Non Overlapping Intervals

- **Pattern:** Greedy interval scheduling
- **Complexity:** O(n log n) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/non-overlapping-intervals/

## Core idea

Sort by end time and keep the maximum number of mutually non-overlapping intervals; the rest must be removed.

## Review checklist

- [ ] Explain the greedy invariant
- [ ] Test touching endpoints, nested intervals, and boundary values
- [ ] Re-solve during spaced revision
