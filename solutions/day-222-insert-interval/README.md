# Day 222 — Insert Interval

- **Pattern:** Interval merging / linear sweep
- **Complexity:** O(n) time, O(n) output space
- **LeetCode:** https://leetcode.com/problems/insert-interval/

## Core idea

Append intervals ending before the new interval, merge every overlapping interval into it, then append the remaining intervals.

## Review checklist

- [ ] Explain the greedy / interval invariant
- [ ] Test empty, nested, touching, and boundary intervals where relevant
- [ ] Re-solve during spaced revision
