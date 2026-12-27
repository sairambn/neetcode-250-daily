# Day 163 — Cheapest Flights Within K Stops

- **Pattern:** Bellman–Ford with bounded relaxations
- **Complexity:** O(K · E) time, O(V) space
- **LeetCode:** https://leetcode.com/problems/cheapest-flights-within-k-stops/

## Core idea

Each relaxation round allows one additional flight edge; use a copy of the previous distances so one round cannot use multiple new edges.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the relaxation / ordering invariant
- [ ] Test unreachable targets and boundary cases
- [ ] Re-solve during spaced revision
