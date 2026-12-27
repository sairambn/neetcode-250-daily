# Day 143 — Prefix and Suffix Search

- **Pattern:** Trie with combined suffix-prefix keys
- **Complexity:** O(L²) build time per word; O(1) expected query
- **LeetCode:** https://leetcode.com/problems/prefix-and-suffix-search/

## Core idea

Index every suffix + delimiter + prefix combination to the word's index; later words overwrite earlier indices, preserving the largest index.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the data structure / traversal invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
