# Day 121 — Design a Food Rating System

- **Pattern:** Hash maps + ordered sets / heaps
- **Complexity:** O(log n) per update and highestRated, O(n) space
- **LeetCode:** https://leetcode.com/problems/design-a-food-rating-system/

## Core idea

Maintain each food's cuisine and rating, plus an ordered ranking per cuisine by rating descending then name ascending.

## Review checklist

- [ ] Implement without notes
- [ ] Explain the recursion state / invariant
- [ ] Test empty and boundary cases
- [ ] Re-solve during spaced revision
