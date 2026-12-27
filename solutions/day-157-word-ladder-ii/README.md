# Day 157 — Word Ladder II

- **Pattern:** BFS shortest-path DAG + DFS path reconstruction
- **Complexity:** Output-sensitive; BFS builds shortest-path edges, DFS enumerates shortest paths
- **LeetCode:** https://leetcode.com/problems/word-ladder-ii/

## Core idea

Build parent links only along shortest BFS layers, then backtrack from the end word to enumerate every shortest transformation.

## Review checklist

- [ ] Implement without notes
- [ ] Explain graph invariant / shortest-path guarantee
- [ ] Test disconnected graphs, ties, and boundary cases
- [ ] Re-solve during spaced revision
