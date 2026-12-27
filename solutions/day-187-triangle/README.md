# Day 187 — Triangle

- **Pattern:** Bottom-up dynamic programming
- **Complexity:** O(n²) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/triangle/

## Core idea

Starting from the bottom row, replace each cell with its value plus the cheaper of its two children.

## Review checklist

- [ ] Define the state / greedy invariant
- [ ] Explain why the transition or greedy choice is safe
- [ ] Test small and boundary inputs
- [ ] Re-solve during spaced revision
