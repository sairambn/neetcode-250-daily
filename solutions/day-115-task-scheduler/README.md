# Day 115 — Task Scheduler

- **Pattern:** Greedy + max heap + cooldown queue
- **Complexity:** O(n log 26) time, O(26) space
- **LeetCode:** https://leetcode.com/problems/task-scheduler/

## Core idea

Always execute the most frequent available task; keep cooling tasks in a queue until their cooldown expires.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision
