# Day 124 — Combination Sum

- **Pattern:** Backtracking with reuse and pruning
- **Complexity:** Exponential output-sensitive time; O(target/minCandidate) recursion space
- **LeetCode:** https://leetcode.com/problems/combination-sum/

## Core idea

Choose candidates in nondecreasing order; recurse from the same index to allow reuse and stop when the candidate exceeds the remaining target.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state / invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
