# Day 81 — Find the Duplicate Number

- **Pattern:** Floyd cycle detection
- **Complexity:** O(n) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/find-the-duplicate-number/

## Core idea

Treat values as next indices; the duplicate creates a cycle whose entrance is the answer.

## Review checklist

- [ ] Can implement without notes
- [ ] Can explain the invariant / correctness
- [ ] Can justify time and space complexity
- [ ] Tested empty, boundary, and representative cases
- [ ] Re-solved during spaced revision

Implementations are provided in Python, Java, and C++. LeetCode supplies the standard node definitions for linked-list and binary-tree problems.
