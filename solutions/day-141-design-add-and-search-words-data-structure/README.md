# Day 141 — Design Add and Search Words Data Structure

- **Pattern:** Trie + DFS wildcard matching
- **Complexity:** O(L) insert; O(26^L) worst-case wildcard search; O(total characters) space
- **LeetCode:** https://leetcode.com/problems/design-add-and-search-words-data-structure/

## Core idea

Store words in a trie; for '.' search, branch over all existing child nodes and succeed if any branch matches the remaining suffix.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the data structure / traversal invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
