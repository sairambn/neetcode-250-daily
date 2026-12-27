# Day 151 — Course Schedule

- **Pattern:** Directed graph / topological sort (Kahn)
- **Complexity:** O(V + E) time, O(V + E) space
- **LeetCode:** https://leetcode.com/problems/course-schedule/

## Core idea

Build prerequisite edges and repeatedly remove zero-indegree courses; all courses are finishable exactly when every vertex is processed.

## Review checklist

- [ ] Implement without notes
- [ ] Explain BFS layers / graph invariant
- [ ] Test disconnected graphs, cycles, and empty edges
- [ ] Re-solve during spaced revision
