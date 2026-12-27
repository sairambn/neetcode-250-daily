# Day 176 — Min Cost Climbing Stairs

- **Pattern:** 1-D dynamic programming
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/min-cost-climbing-stairs/

## Core idea

For each step, keep the cheapest cost to arrive from one or two steps below; the top can be reached from either final step.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases
- [ ] Test minimum-length and boundary inputs
- [ ] Re-solve during spaced revision
