# Pattern Playbook

The objective is to recognize the shape of a problem before choosing an algorithm. A pattern is a starting hypothesis; constraints and correctness reasoning must confirm it.

## Quick pattern selector

| Signal in the problem | Patterns to investigate |
|---|---|
| Fast lookup, counting, duplicates, grouping | Hash map / hash set |
| Sorted input or pair from opposite ends | Two pointers |
| Contiguous subarray or substring | Sliding window / prefix sum |
| Next greater/smaller element | Monotonic stack |
| Repeatedly take the smallest/largest item | Heap / priority queue |
| Sorted search space or minimum feasible answer | Binary search / binary search on answer |
| Hierarchical data or path relationships | Tree DFS / BFS |
| Reachability, components, grid movement | Graph DFS / BFS |
| Prerequisites and dependency ordering | Topological sort |
| Connectivity under edge additions | Union-find / DSU |
| Cheapest path with non-negative edge weights | Dijkstra |
| Choices with overlapping subproblems | Dynamic programming |
| Enumerate combinations with constraints | Backtracking |
| Merge or schedule ranges | Sorting + intervals / sweep line |
| Local choice with a provable exchange argument | Greedy |
| Prefix lookup | Trie |
| Repeated range aggregation | Prefix sums / Fenwick tree / segment tree |

## Core patterns

### 1. Hashing
Use a map or set to replace repeated linear searches with expected constant-time lookup. Decide whether the stored value should be a frequency, index, complement, or grouped collection.

### 2. Two pointers
Use pointers that move monotonically. Common forms: opposite ends, fast/slow, and read/write. State what each pointer represents and why moving it cannot discard a valid answer.

### 3. Sliding window
For contiguous ranges, maintain a window and update its state as boundaries move. A variable window usually relies on a condition that becomes valid/invalid predictably; negative values can break some standard shrinking-window assumptions.

### 4. Prefix sums
Store cumulative aggregates so a range query can be expressed as the difference of two prefixes. For subarray-sum counting, combine prefix sums with a frequency map.

### 5. Monotonic stack
Maintain increasing or decreasing order to find next/previous greater or smaller elements. Be explicit about whether equal values should be popped.

### 6. Binary search
Maintain a precise search invariant: what is known to be left, right, or still possible? For answer-space search, prove monotonic feasibility before binary searching.

### 7. Trees
Choose DFS for recursive structure and path/subtree reasoning; BFS for level order and minimum edge-count depth in an unweighted tree. Define what each recursive call returns.

### 8. Graphs
Choose DFS/BFS for reachability and components, topological sort for DAG dependencies, DSU for connectivity, and shortest-path algorithms according to edge weights and constraints.

### 9. Backtracking
Define the decision at each level, the choices, the stopping condition, and the undo step. Prune only when you can prove a branch cannot produce a valid result.

### 10. Dynamic programming
Write four things before coding: state meaning, transition, base cases, and evaluation order. Then consider memoization, tabulation, and space optimization.

### 11. Greedy
A locally attractive choice is not automatically optimal. Look for an exchange argument, invariant, or cut property that proves the choice is safe.

### 12. Intervals
Sort by start or end depending on the goal. Track the active boundary and define whether touching endpoints overlap.

## Complexity reference

| Operation / structure | Typical complexity |
|---|---|
| Array index access | O(1) |
| Hash lookup / insert | O(1) average |
| Balanced BST lookup / insert | O(log n) |
| Heap push / pop | O(log n) |
| Sorting comparison-based data | O(n log n) |
| BFS / DFS | O(V + E) |
| Binary search | O(log n) |
| Trie lookup | O(L), where L is key length |

These are typical bounds; state assumptions and auxiliary space for the specific implementation.

## Pattern note template

```text
Problem:
Recognition clue:
Brute-force approach:
Chosen pattern:
Invariant / state:
Why it is correct:
Time complexity:
Space complexity:
Edge cases:
What I got wrong:
When to use this pattern again:
```
