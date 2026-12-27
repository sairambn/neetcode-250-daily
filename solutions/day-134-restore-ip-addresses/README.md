# Day 134 — Restore IP Addresses

- **Pattern:** Backtracking / bounded partitioning
- **Complexity:** O(1) practical search space (four segments, each at most 3 digits)
- **LeetCode:** https://leetcode.com/problems/restore-ip-addresses/

## Core idea

Build exactly four segments; each must be 0–255 and cannot have leading zeroes unless it is exactly zero.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning / memoization state
- [ ] Test edge cases and repeated values
- [ ] Re-solve during spaced revision
