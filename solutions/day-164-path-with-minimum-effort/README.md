# Day 164 — Path With Minimum Effort

- **Pattern:** Dijkstra / minimax path
- **Complexity:** O(mn log(mn)) time, O(mn) space
- **LeetCode:** https://leetcode.com/problems/path-with-minimum-effort/

## Core idea

The path effort is its largest adjacent height difference; Dijkstra minimizes the maximum edge cost along the path.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the relaxation / ordering invariant
- [ ] Test unreachable targets and boundary cases
- [ ] Re-solve during spaced revision
