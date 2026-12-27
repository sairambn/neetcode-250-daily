from typing import List

class Solution:
    def findTheCity(self, n: int, edges: List[List[int]], distanceThreshold: int) -> int:
        inf = float("inf")
        dist = [[inf] * n for _ in range(n)]
        for i in range(n):
            dist[i][i] = 0
        for a, b, weight in edges:
            dist[a][b] = min(dist[a][b], weight)
            dist[b][a] = min(dist[b][a], weight)
        for mid in range(n):
            for i in range(n):
                for j in range(n):
                    dist[i][j] = min(dist[i][j], dist[i][mid] + dist[mid][j])
        best_city, best_count = -1, n + 1
        for city in range(n):
            count = sum(dist[city][other] <= distanceThreshold for other in range(n) if other != city)
            if count <= best_count:
                best_count, best_city = count, city
        return best_city
