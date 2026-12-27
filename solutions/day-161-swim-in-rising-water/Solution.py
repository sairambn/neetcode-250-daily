import heapq
from typing import List

class Solution:
    def swimInWater(self, grid: List[List[int]]) -> int:
        n = len(grid)
        best = [[float("inf")] * n for _ in range(n)]
        best[0][0] = grid[0][0]
        heap = [(grid[0][0], 0, 0)]
        while heap:
            time, r, c = heapq.heappop(heap)
            if time != best[r][c]:
                continue
            if r == n - 1 and c == n - 1:
                return time
            for dr, dc in ((1,0),(-1,0),(0,1),(0,-1)):
                nr, nc = r + dr, c + dc
                if 0 <= nr < n and 0 <= nc < n:
                    next_time = max(time, grid[nr][nc])
                    if next_time < best[nr][nc]:
                        best[nr][nc] = next_time
                        heapq.heappush(heap, (next_time, nr, nc))
        return -1
