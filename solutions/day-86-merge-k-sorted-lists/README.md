# Day 86 — Merge K Sorted Lists

- **Pattern:** Min heap
- **Complexity:** O(N log k) time, O(k) auxiliary space
- **LeetCode:** https://leetcode.com/problems/merge-k-sorted-lists/

## Core idea

Keep one current node per list in a min heap; repeatedly append the smallest and push its successor.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, boundary, and representative cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard node definitions for linked-list problems.
