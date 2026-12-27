# Day 128 — Word Search

- **Pattern:** Backtracking / grid DFS
- **Complexity:** O(m · n · 4^L) time, O(L) recursion space
- **LeetCode:** https://leetcode.com/problems/word-search/

## Core idea

Try each cell as a start; DFS to adjacent matching characters while marking the current cell as visited and restoring it on return.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state and pruning
- [ ] Test duplicate values / repeated letters and boundaries
- [ ] Re-solve during spaced revision
