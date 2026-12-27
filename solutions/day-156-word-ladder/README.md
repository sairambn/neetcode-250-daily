# Day 156 — Word Ladder

- **Pattern:** BFS / shortest path in implicit graph
- **Complexity:** O(N · L²) time with wildcard buckets, O(N · L) space
- **LeetCode:** https://leetcode.com/problems/word-ladder/

## Core idea

Treat words as vertices connected when one character differs; BFS finds the shortest transformation sequence.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the graph invariant / connectivity condition
- [ ] Test disconnected graphs, cycles, and unreachable targets
- [ ] Re-solve during spaced revision
