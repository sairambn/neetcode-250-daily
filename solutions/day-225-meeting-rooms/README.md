# Day 225 — Meeting Rooms

- **Pattern:** Sorting + interval overlap check
- **Complexity:** O(n log n) time, O(1) extra space excluding sorting
- **LeetCode:** https://leetcode.com/problems/meeting-rooms/

## Core idea

Sort meetings by start time; any meeting that starts before the previous one ends creates an overlap.

## Review checklist

- [ ] Define the overlap rule
- [ ] Test touching endpoints and simultaneous starts / ends
- [ ] Re-solve during spaced revision
