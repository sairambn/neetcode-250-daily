import heapq
from typing import List

class Solution:
    def networkDelayTime(self, times: List[List[int]], n: int, k: int) -> int:
        graph = [[] for _ in range(n + 1)]
        for u, v, weight in times:
            graph[u].append((v, weight))
        distance = [float("inf")] * (n + 1)
        distance[k] = 0
        heap = [(0, k)]
        while heap:
            cost, node = heapq.heappop(heap)
            if cost != distance[node]:
                continue
            for neighbor, weight in graph[node]:
                new_cost = cost + weight
                if new_cost < distance[neighbor]:
                    distance[neighbor] = new_cost
                    heapq.heappush(heap, (new_cost, neighbor))
        answer = max(distance[1:])
        return -1 if answer == float("inf") else answer
