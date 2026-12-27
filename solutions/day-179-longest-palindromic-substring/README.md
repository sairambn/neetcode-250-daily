# Day 179 — Longest Palindromic Substring

- **Pattern:** Expand around center
- **Complexity:** O(n²) time, O(1) extra space
- **LeetCode:** https://leetcode.com/problems/longest-palindromic-substring/

## Core idea

Every palindrome has an odd or even center; expand outward from each possible center and keep the longest valid interval.

## Review checklist

- [ ] Define the state and transition
- [ ] Explain base cases and boundaries
- [ ] Test empty, single-character, and impossible inputs where relevant
- [ ] Re-solve during spaced revision
