# Day 85 — LFU Cache

- **Pattern:** Frequency buckets + recency order
- **Complexity:** O(1) average per operation, O(capacity) space
- **LeetCode:** https://leetcode.com/problems/lfu-cache/

## Core idea

Track each key's frequency and maintain recency order within each frequency; evict the oldest key at the minimum frequency.

## Review checklist

- [ ] Implement without notes
- [ ] Explain correctness and complexity
- [ ] Test empty, boundary, and representative cases
- [ ] Re-solve during spaced revision

LeetCode supplies the standard node definitions for linked-list problems.
