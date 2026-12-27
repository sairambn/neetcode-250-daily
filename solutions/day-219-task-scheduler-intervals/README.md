# Day 219 — Task Scheduler

- **Category:** Intervals / Greedy reinforcement
- **LeetCode:** https://leetcode.com/problems/task-scheduler/

## Focus

Revisit the max-heap plus cooldown-queue simulation. The key invariant is that only tasks whose cooldown has expired may enter the available heap.

- [ ] Re-derive the scheduling simulation
- [ ] Test n = 0, one task type, and multiple tied frequencies
