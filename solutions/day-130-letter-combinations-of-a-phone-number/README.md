# Day 130 — Letter Combinations of a Phone Number

- **Pattern:** Backtracking / Cartesian product
- **Complexity:** O(4^n · n) time, O(n) recursion space excluding output
- **LeetCode:** https://leetcode.com/problems/letter-combinations-of-a-phone-number/

## Core idea

At each digit, choose one mapped letter and recurse to the next digit; each full path forms one combination.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning and state
- [ ] Test small boards and no-solution cases
- [ ] Re-solve during spaced revision
