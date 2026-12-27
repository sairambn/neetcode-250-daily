# Day 189 — Maximum Length of Pair Chain

- **Pattern:** Greedy interval scheduling
- **Complexity:** O(n log n) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/maximum-length-of-pair-chain/

## Core idea

Sort pairs by their ending value and always select the next pair whose start is greater than the previous selected end.

## Review checklist

- [ ] Define the state / greedy invariant
- [ ] Explain why the transition or greedy choice is safe
- [ ] Test small and boundary inputs
- [ ] Re-solve during spaced revision
