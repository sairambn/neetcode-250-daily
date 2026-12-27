# Day 201 — Edit Distance

- **Pattern:** 2-D DP / sequence alignment
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/edit-distance/

## Core idea

For each pair of prefixes, use the diagonal when characters match; otherwise take one plus the minimum of insert, delete, and replace.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty and boundary strings / arrays
- [ ] Re-solve during spaced revision
