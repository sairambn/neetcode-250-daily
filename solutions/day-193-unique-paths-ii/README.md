# Day 193 — Unique Paths II

- **Pattern:** Grid DP with obstacles
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/unique-paths-ii/

## Core idea

Use one row of DP; an obstacle resets the number of paths to zero, otherwise combine paths from above and left.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and iteration order
- [ ] Test one-row, one-column, empty-path, and boundary cases
- [ ] Re-solve during spaced revision
