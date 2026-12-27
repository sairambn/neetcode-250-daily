import heapq
from typing import List

class Solution:
    def getOrder(self, tasks: List[List[int]]) -> List[int]:
        ordered = sorted((start, duration, i) for i, (start, duration) in enumerate(tasks))
        available = []
        result = []
        time = index = 0
        n = len(tasks)
        while len(result) < n:
            if not available and index < n and time < ordered[index][0]:
                time = ordered[index][0]
            while index < n and ordered[index][0] <= time:
                start, duration, original = ordered[index]
                heapq.heappush(available, (duration, original))
                index += 1
            duration, original = heapq.heappop(available)
            time += duration
            result.append(original)
        return result
