# Day 188 — Delete and Earn

- **Pattern:** Frequency aggregation + House Robber DP
- **Complexity:** O(n + maxValue) time, O(maxValue) space
- **LeetCode:** https://leetcode.com/problems/delete-and-earn/

## Core idea

Convert each value x into points x·frequency[x]; choosing x prevents choosing x−1 and x+1, reducing the problem to House Robber.

## Review checklist

- [ ] Define the state / greedy invariant
- [ ] Explain why the transition or greedy choice is safe
- [ ] Test small and boundary inputs
- [ ] Re-solve during spaced revision
