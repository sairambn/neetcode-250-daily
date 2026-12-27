# Day 228 — My Calendar I

- **Pattern:** Ordered map / interval search
- **Complexity:** O(log n) per booking with balanced BST, O(n) space
- **LeetCode:** https://leetcode.com/problems/my-calendar-i/

## Core idea

Keep booked intervals ordered by start time; a new half-open interval is valid when it does not overlap its immediate predecessor or successor.

## Review checklist

- [ ] Explain the invariant / carry behavior
- [ ] Test empty or minimum inputs and repeated carries
- [ ] Re-solve during spaced revision
