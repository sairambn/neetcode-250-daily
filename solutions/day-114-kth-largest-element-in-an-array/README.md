# Day 114 — Kth Largest Element in an Array

- **Pattern:** Min heap of size k
- **Complexity:** O(n log k) time, O(k) extra space
- **LeetCode:** https://leetcode.com/problems/kth-largest-element-in-an-array/

## Core idea

Maintain only the k largest values in a min heap; the smallest retained value is the kth largest overall.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision
