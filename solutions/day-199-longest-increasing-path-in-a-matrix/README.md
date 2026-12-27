# Day 199 — Longest Increasing Path in a Matrix

- **Pattern:** DFS + memoization / DAG longest path
- **Complexity:** O(mn) time, O(mn) memo space
- **LeetCode:** https://leetcode.com/problems/longest-increasing-path-in-a-matrix/

## Core idea

Strictly increasing moves form a directed acyclic graph; memoize the longest path starting from each cell.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty and boundary strings / arrays
- [ ] Re-solve during spaced revision
