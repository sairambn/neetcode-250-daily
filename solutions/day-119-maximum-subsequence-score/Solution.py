import heapq
from typing import List

class Solution:
    def maxScore(self, nums1: List[int], nums2: List[int], k: int) -> int:
        pairs = sorted(zip(nums2, nums1), reverse=True)
        heap = []
        total = answer = 0
        for minimum, value in pairs:
            heapq.heappush(heap, value)
            total += value
            if len(heap) > k:
                total -= heapq.heappop(heap)
            if len(heap) == k:
                answer = max(answer, total * minimum)
        return answer
