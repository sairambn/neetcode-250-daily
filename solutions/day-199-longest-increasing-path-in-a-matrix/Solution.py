from collections import deque
from typing import List

class Solution:
    def longestIncreasingPath(self, matrix: List[List[int]]) -> int:
        rows, cols = len(matrix), len(matrix[0])
        outdegree = [[0] * cols for _ in range(rows)]
        dp = [[1] * cols for _ in range(rows)]
        queue = deque()
        directions = ((1,0),(-1,0),(0,1),(0,-1))

        for r in range(rows):
            for c in range(cols):
                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < rows and 0 <= nc < cols and matrix[nr][nc] > matrix[r][c]:
                        outdegree[r][c] += 1
                if outdegree[r][c] == 0:
                    queue.append((r, c))

        answer = 1
        while queue:
            r, c = queue.popleft()
            answer = max(answer, dp[r][c])
            for dr, dc in directions:
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols and matrix[nr][nc] < matrix[r][c]:
                    dp[nr][nc] = max(dp[nr][nc], dp[r][c] + 1)
                    outdegree[nr][nc] -= 1
                    if outdegree[nr][nc] == 0:
                        queue.append((nr, nc))
        return answer
