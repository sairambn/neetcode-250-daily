# Day 226 — Meeting Rooms II

- **Pattern:** Sweep line / min heap of end times
- **Complexity:** O(n log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/meeting-rooms-ii/

## Core idea

Sort by start time and reuse the room whose meeting ends earliest; allocate a new room only when every current room is occupied.

## Review checklist

- [ ] Define the overlap rule
- [ ] Test touching endpoints and simultaneous starts / ends
- [ ] Re-solve during spaced revision
