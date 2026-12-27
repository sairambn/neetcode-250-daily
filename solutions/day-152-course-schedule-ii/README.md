# Day 152 — Course Schedule II

- **Pattern:** Directed graph / topological ordering
- **Complexity:** O(V + E) time, O(V + E) space
- **LeetCode:** https://leetcode.com/problems/course-schedule-ii/

## Core idea

Use Kahn's algorithm to append courses in zero-indegree order; return an empty array if a cycle prevents processing all courses.

## Review checklist

- [ ] Implement without notes
- [ ] Explain BFS layers / graph invariant
- [ ] Test disconnected graphs, cycles, and empty edges
- [ ] Re-solve during spaced revision
