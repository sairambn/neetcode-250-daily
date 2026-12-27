# Day 83 — Design Circular Queue

- **Pattern:** Circular buffer
- **Complexity:** O(1) per operation, O(k) space
- **LeetCode:** https://leetcode.com/problems/design-circular-queue/

## Core idea

Track the head index and number of stored elements; compute the tail with modular arithmetic.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, boundary, and representative cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard node definitions for linked-list problems.
