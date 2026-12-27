# Day 174 — Find the City With the Smallest Number of Neighbors at a Threshold Distance

- **Category:** Advanced Graphs
- **Pattern:** Floyd–Warshall / all-pairs shortest paths
- **Complexity:** O(n³) time, O(n²) space
- **LeetCode:** https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/

## Core idea

Compute all-pairs shortest paths, count reachable neighbors within the threshold for each city, and break ties by choosing the largest city index.

## Review checklist

- [ ] Explain why the distance ordering is valid / why Floyd–Warshall works
- [ ] Test disconnected vertices and tie-breaking
- [ ] Re-solve without notes
