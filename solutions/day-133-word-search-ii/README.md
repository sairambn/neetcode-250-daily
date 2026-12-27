# Day 133 — Word Search II

- **Pattern:** Trie + grid DFS + pruning
- **Complexity:** O(mn · 4^L) worst case, plus trie construction; O(total word characters) space
- **LeetCode:** https://leetcode.com/problems/word-search-ii/

## Core idea

Build a trie of all words, then DFS from each cell while following trie edges; remove found words to avoid duplicate output.

## Review checklist

- [ ] Implement without notes
- [ ] Explain pruning / memoization state
- [ ] Test edge cases and repeated values
- [ ] Re-solve during spaced revision
