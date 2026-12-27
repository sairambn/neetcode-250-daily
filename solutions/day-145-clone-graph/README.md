# Day 145 — Clone Graph

- **Pattern:** Graph BFS + hash map
- **Complexity:** O(V + E) time, O(V) space
- **LeetCode:** https://leetcode.com/problems/clone-graph/

## Core idea

Use a map from each original node to its clone; BFS each original node once and connect cloned neighbors through the map.

## Review checklist

- [ ] Implement without notes
- [ ] Explain traversal direction and visited-state invariant
- [ ] Test disconnected regions and border cases
- [ ] Re-solve during spaced revision
