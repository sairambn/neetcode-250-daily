# Day 191 — Perfect Squares

- **Pattern:** Unbounded DP / minimum count
- **Complexity:** O(n√n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/perfect-squares/

## Core idea

For each total, try subtracting every square number and take one plus the best solution for the remainder.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and iteration order
- [ ] Test one-row, one-column, empty-path, and boundary cases
- [ ] Re-solve during spaced revision
