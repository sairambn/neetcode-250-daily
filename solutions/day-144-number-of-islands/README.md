# Day 144 — Number of Islands

- **Pattern:** Grid DFS / connected components
- **Complexity:** O(mn) time, O(mn) worst-case space
- **LeetCode:** https://leetcode.com/problems/number-of-islands/

## Core idea

Each unvisited land cell starts a new island; flood-fill its four-directionally connected land cells so they are counted once.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the data structure / traversal invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
