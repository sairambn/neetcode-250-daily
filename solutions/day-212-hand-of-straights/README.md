# Day 212 — Hand of Straights

- **Pattern:** Greedy + ordered frequency map
- **Complexity:** O(n log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/hand-of-straights/

## Core idea

Always start groups from the smallest remaining card; consume the required number of consecutive cards from the frequency map.

## Review checklist

- [ ] Explain the greedy choice and why it is safe
- [ ] Test duplicate values, impossible cases, and boundaries
- [ ] Re-solve during spaced revision
