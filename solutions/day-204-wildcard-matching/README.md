# Day 204 — Wildcard Matching

- **Pattern:** Greedy two pointers with last-star backtracking
- **Complexity:** O(mn) worst-case time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/wildcard-matching/

## Core idea

Match literal and '?' characters directly; remember the most recent '*' and expand it by one more text character when a later match fails.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty / single-row / single-column and boundary cases
- [ ] Re-solve during spaced revision
