# Day 138 — Maximum Length of a Concatenated String with Unique Characters

- **Pattern:** Backtracking + bitmasking
- **Complexity:** O(2^n · L) time, O(n) recursion space
- **LeetCode:** https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/

## Core idea

Convert each internally unique string to a 26-bit mask; combine only masks with no overlapping bits.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the state representation and complexity
- [ ] Test empty and boundary inputs
- [ ] Re-solve during spaced revision
