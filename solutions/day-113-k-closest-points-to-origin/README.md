# Day 113 — K Closest Points to Origin

- **Pattern:** Bounded max heap
- **Complexity:** O(n log k) time, O(k) extra space
- **LeetCode:** https://leetcode.com/problems/k-closest-points-to-origin/

## Core idea

Keep a max heap of the k closest points seen; discard the farthest whenever the heap grows beyond k.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision
