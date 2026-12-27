# Day 217 — Minimum Number of Arrows to Burst Balloons

- **Pattern:** Greedy interval scheduling
- **Complexity:** O(n log n) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/

## Core idea

Sort intervals by end coordinate and shoot an arrow at the earliest end; reuse it for every overlapping interval.

## Review checklist

- [ ] Explain the greedy invariant
- [ ] Test touching endpoints, nested intervals, and boundary values
- [ ] Re-solve during spaced revision
