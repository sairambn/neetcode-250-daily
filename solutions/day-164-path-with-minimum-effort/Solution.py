import heapq
from typing import List

class Solution:
    def minimumEffortPath(self, heights: List[List[int]]) -> int:
        rows, cols = len(heights), len(heights[0])
        effort = [[float("inf")] * cols for _ in range(rows)]
        effort[0][0] = 0
        heap = [(0, 0, 0)]
        while heap:
            cost, r, c = heapq.heappop(heap)
            if cost != effort[r][c]:
                continue
            if r == rows - 1 and c == cols - 1:
                return cost
            for dr, dc in ((1,0),(-1,0),(0,1),(0,-1)):
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols:
                    next_cost = max(cost, abs(heights[r][c] - heights[nr][nc]))
                    if next_cost < effort[nr][nc]:
                        effort[nr][nc] = next_cost
                        heapq.heappush(heap, (next_cost, nr, nc))
        return 0
