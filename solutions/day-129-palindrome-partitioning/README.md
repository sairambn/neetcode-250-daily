# Day 129 — Palindrome Partitioning

- **Pattern:** Backtracking + palindrome checking
- **Complexity:** O(n · 2^n) time, O(n) recursion space excluding output
- **LeetCode:** https://leetcode.com/problems/palindrome-partitioning/

## Core idea

Try every palindromic prefix from the current start and recursively partition the remaining suffix.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning and state
- [ ] Test small boards and no-solution cases
- [ ] Re-solve during spaced revision
