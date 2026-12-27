# Day 120 — Single-Threaded CPU

- **Pattern:** Sorting + min heap / event simulation
- **Complexity:** O(n log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/single-threaded-cpu/

## Core idea

Sort tasks by enqueue time; whenever the CPU is free, push every available task into a heap ordered by processing time then original index.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test ties, empty inputs, and boundary cases
- [ ] Re-solve during spaced revision
