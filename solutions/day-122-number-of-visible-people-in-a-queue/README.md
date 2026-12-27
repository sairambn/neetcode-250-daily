# Day 122 — Number of Visible People in a Queue

- **Pattern:** Monotonic decreasing stack
- **Complexity:** O(n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/number-of-visible-people-in-a-queue/

## Core idea

Scan from right to left; each shorter person popped is visible, and the first remaining taller person is also visible.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state / invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
