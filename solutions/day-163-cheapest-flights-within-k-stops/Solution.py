from typing import List

class Solution:
    def findCheapestPrice(self, n: int, flights: List[List[int]], src: int, dst: int, k: int) -> int:
        inf = float("inf")
        distance = [inf] * n
        distance[src] = 0
        for _ in range(k + 1):
            next_distance = distance[:]
            for u, v, price in flights:
                if distance[u] != inf:
                    next_distance[v] = min(next_distance[v], distance[u] + price)
            distance = next_distance
        return -1 if distance[dst] == inf else distance[dst]
