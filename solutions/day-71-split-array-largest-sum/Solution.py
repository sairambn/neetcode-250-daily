from typing import List

class Solution:
    def splitArray(self, nums: List[int], k: int) -> int:
        left, right = max(nums), sum(nums)
        while left < right:
            limit = (left + right) // 2
            groups, total = 1, 0
            for x in nums:
                if total + x > limit:
                    groups += 1
                    total = 0
                total += x
            if groups <= k: right = limit
            else: left = limit + 1
        return left
