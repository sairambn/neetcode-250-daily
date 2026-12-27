from typing import List

class Solution:
    def minCostConnectPoints(self, points: List[List[int]]) -> int:
        n = len(points)
        best = [float("inf")] * n
        used = [False] * n
        best[0] = 0
        total = 0
        for _ in range(n):
            node = -1
            for i in range(n):
                if not used[i] and (node == -1 or best[i] < best[node]):
                    node = i
            used[node] = True
            total += best[node]
            x, y = points[node]
            for i, (a, b) in enumerate(points):
                if not used[i]:
                    best[i] = min(best[i], abs(x - a) + abs(y - b))
        return total
