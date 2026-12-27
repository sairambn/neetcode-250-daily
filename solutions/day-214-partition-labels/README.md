# Day 214 — Partition Labels

- **Pattern:** Greedy / last occurrence intervals
- **Complexity:** O(n) time, O(1) alphabet space
- **LeetCode:** https://leetcode.com/problems/partition-labels/

## Core idea

Extend the current partition to the farthest last occurrence of every character encountered; close the partition when the scan reaches that boundary.

## Review checklist

- [ ] Explain the greedy choice and why it is safe
- [ ] Test duplicate values, impossible cases, and boundaries
- [ ] Re-solve during spaced revision
