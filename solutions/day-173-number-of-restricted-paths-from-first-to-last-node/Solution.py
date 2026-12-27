import heapq
from typing import List

class Solution:
    def countRestrictedPaths(self, n: int, edges: List[List[int]]) -> int:
        graph = [[] for _ in range(n + 1)]
        for u, v, w in edges:
            graph[u].append((v, w))
            graph[v].append((u, w))
        dist = [float("inf")] * (n + 1)
        dist[n] = 0
        heap = [(0, n)]
        while heap:
            cost, node = heapq.heappop(heap)
            if cost != dist[node]:
                continue
            for neighbor, weight in graph[node]:
                new_cost = cost + weight
                if new_cost < dist[neighbor]:
                    dist[neighbor] = new_cost
                    heapq.heappush(heap, (new_cost, neighbor))
        mod = 10**9 + 7
        ways = [0] * (n + 1)
        ways[n] = 1
        for node in sorted(range(1, n + 1), key=lambda x: dist[x]):
            for neighbor, _ in graph[node]:
                if dist[neighbor] < dist[node]:
                    ways[node] = (ways[node] + ways[neighbor]) % mod
        return ways[1]
