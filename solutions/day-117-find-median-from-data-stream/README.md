# Day 117 — Find Median from Data Stream

- **Pattern:** Two heaps / running partition
- **Complexity:** O(log n) addNum, O(1) findMedian; O(n) space
- **LeetCode:** https://leetcode.com/problems/find-median-from-data-stream/

## Core idea

Keep the lower half in a max heap and upper half in a min heap; rebalance so the lower heap has at most one extra element.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test ties, empty inputs, and boundary cases
- [ ] Re-solve during spaced revision
