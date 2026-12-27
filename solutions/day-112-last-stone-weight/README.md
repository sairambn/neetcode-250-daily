# Day 112 — Last Stone Weight

- **Pattern:** Max heap / greedy simulation
- **Complexity:** O(n log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/last-stone-weight/

## Core idea

Repeatedly remove the two heaviest stones and push their positive difference back into a max heap.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision

LeetCode supplies the standard tree node definitions where required.
