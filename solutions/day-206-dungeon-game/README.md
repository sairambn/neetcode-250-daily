# Day 206 — Dungeon Game

- **Pattern:** Reverse 2-D dynamic programming
- **Complexity:** O(mn) time, O(n) space
- **LeetCode:** https://leetcode.com/problems/dungeon-game/

## Core idea

Work backward from the princess; each cell stores the minimum health required on entry to survive the best of moving right or down.

## Review checklist

- [ ] Define the DP state and transition
- [ ] Explain base cases and update order
- [ ] Test empty / single-row / single-column and boundary cases
- [ ] Re-solve during spaced revision
