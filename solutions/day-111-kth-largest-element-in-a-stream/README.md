# Day 111 — Kth Largest Element in a Stream

- **Pattern:** Min heap of size k
- **Complexity:** O(log k) per add, O(k) space
- **LeetCode:** https://leetcode.com/problems/kth-largest-element-in-a-stream/

## Core idea

Maintain a min heap containing the k largest values seen so far; its root is the kth largest.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision

LeetCode supplies the standard tree node definitions where required.
