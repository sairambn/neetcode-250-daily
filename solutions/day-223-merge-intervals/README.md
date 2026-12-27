# Day 223 — Merge Intervals

- **Pattern:** Sorting + interval sweep
- **Complexity:** O(n log n) time, O(n) output space
- **LeetCode:** https://leetcode.com/problems/merge-intervals/

## Core idea

Sort intervals by start; merge each interval into the current range when they overlap, otherwise start a new range.

## Review checklist

- [ ] Define the overlap rule
- [ ] Test touching endpoints and simultaneous starts / ends
- [ ] Re-solve during spaced revision
