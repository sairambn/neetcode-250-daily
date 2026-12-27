# Day 131 — N-Queens

- **Pattern:** Backtracking + column / diagonal constraints
- **Complexity:** O(n!) time, O(n²) output space
- **LeetCode:** https://leetcode.com/problems/n-queens/

## Core idea

Place one queen per row; sets track occupied columns and diagonals so invalid placements are rejected in constant time.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning and state
- [ ] Test small boards and no-solution cases
- [ ] Re-solve during spaced revision
