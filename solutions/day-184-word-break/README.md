# Day 184 — Word Break

- **Pattern:** 1-D dynamic programming / prefix feasibility
- **Complexity:** O(n²) time (plus substring/hash costs), O(n + dictionary) space
- **LeetCode:** https://leetcode.com/problems/word-break/

## Core idea

Let dp[i] mean the prefix s[:i] can be segmented; try every earlier reachable split whose suffix is in the dictionary.

## Review checklist

- [ ] Define the DP state / invariant
- [ ] Explain the transition and base case
- [ ] Test zeros, negatives, duplicates, or boundaries where relevant
- [ ] Re-solve during spaced revision
