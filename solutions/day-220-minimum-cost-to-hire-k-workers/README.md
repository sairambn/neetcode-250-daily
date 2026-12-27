# Day 220 — Minimum Cost to Hire K Workers

- **Pattern:** Greedy + sorting by wage/quality ratio + max heap
- **Complexity:** O(n log n) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/minimum-cost-to-hire-k-workers/

## Core idea

Sort workers by wage-to-quality ratio; for each possible maximum ratio, keep the k smallest quality values to minimize total cost.

## Review checklist

- [ ] Explain the greedy / interval invariant
- [ ] Test empty, nested, touching, and boundary intervals where relevant
- [ ] Re-solve during spaced revision
