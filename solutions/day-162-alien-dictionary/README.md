# Day 162 — Alien Dictionary

- **Pattern:** Topological sort / character graph
- **Complexity:** O(total word characters + alphabet²) time, O(alphabet + edges) space
- **LeetCode:** https://leetcode.com/problems/alien-dictionary/

## Core idea

Compare adjacent words to find the first differing character and add an ordering edge; topologically sort all observed characters.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the relaxation / ordering invariant
- [ ] Test unreachable targets and boundary cases
- [ ] Re-solve during spaced revision
