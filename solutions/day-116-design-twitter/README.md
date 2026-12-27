# Day 116 — Design Twitter

- **Pattern:** Hash maps + heap-based k-way merge
- **Complexity:** O(1) post/follow; O(F + 10 log F) feed, where F is followed users
- **LeetCode:** https://leetcode.com/problems/design-twitter/

## Core idea

Store each user's tweets in reverse chronological order; merge the newest tweet streams with a max heap to return at most ten tweets.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the invariant and complexity
- [ ] Test empty, singleton, and boundary inputs
- [ ] Re-solve during spaced revision
