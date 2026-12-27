# Day 118 — IPO

- **Pattern:** Greedy + sorting + max heap
- **Complexity:** O((n + k) log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/ipo/

## Core idea

Sort projects by required capital; as available capital grows, add all affordable profits to a max heap and choose the most profitable project.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test ties, empty inputs, and boundary cases
- [ ] Re-solve during spaced revision
