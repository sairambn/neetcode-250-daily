# Day 221 — Maximum Units on a Truck

- **Pattern:** Greedy / sort by value density
- **Complexity:** O(n log n) time, O(1) extra space excluding sorting
- **LeetCode:** https://leetcode.com/problems/maximum-units-on-a-truck/

## Core idea

Sort box types by units per box descending and load as many as possible from the most valuable type first.

## Review checklist

- [ ] Explain the greedy / interval invariant
- [ ] Test empty, nested, touching, and boundary intervals where relevant
- [ ] Re-solve during spaced revision
