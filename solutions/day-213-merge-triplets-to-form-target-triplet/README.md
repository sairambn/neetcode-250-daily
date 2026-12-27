# Day 213 — Merge Triplets to Form Target Triplet

- **Pattern:** Greedy filtering
- **Complexity:** O(n) time, O(1) space
- **LeetCode:** https://leetcode.com/problems/merge-triplets-to-form-target-triplet/

## Core idea

Ignore any triplet that exceeds the target in any coordinate; combine the coordinate-wise maxima of all remaining triplets.

## Review checklist

- [ ] Explain the greedy choice and why it is safe
- [ ] Test duplicate values, impossible cases, and boundaries
- [ ] Re-solve during spaced revision
