# Day 119 — Maximum Subsequence Score

- **Pattern:** Sorting + min heap / greedy
- **Complexity:** O(n log n + n log k) time, O(k) heap space
- **LeetCode:** https://leetcode.com/problems/maximum-subsequence-score/

## Core idea

Sort pairs by the second array descending; maintain the k largest first-array values seen and multiply their sum by the current second-array value.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test ties, empty inputs, and boundary cases
- [ ] Re-solve during spaced revision
