import heapq
from collections import deque
from typing import List

class Solution:
    def leastInterval(self, tasks: List[str], n: int) -> int:
        counts = {}
        for task in tasks:
            counts[task] = counts.get(task, 0) + 1
        heap = [-count for count in counts.values()]
        heapq.heapify(heap)
        cooling = deque()
        time = 0
        while heap or cooling:
            if cooling and cooling[0][0] <= time:
                _, remaining = cooling.popleft()
                heapq.heappush(heap, -remaining)
            if heap:
                remaining = -heapq.heappop(heap) - 1
                if remaining:
                    cooling.append((time + n + 1, remaining))
            time += 1
        return time
