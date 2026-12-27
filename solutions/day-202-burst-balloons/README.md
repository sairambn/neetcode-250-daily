# Day 202 — Burst Balloons

- **Pattern:** Interval DP / last-choice decomposition
- **Complexity:** O(n³) time, O(n²) space
- **LeetCode:** https://leetcode.com/problems/burst-balloons/

## Core idea

Add boundary balloons of value 1 and choose the last balloon to burst in each interval; its neighbors are then fixed.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty and boundary strings / arrays
- [ ] Re-solve during spaced revision
