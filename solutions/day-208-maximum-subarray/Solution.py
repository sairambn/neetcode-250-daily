from typing import List

class Solution:
    def maxSubArray(self, nums: List[int]) -> int:
        current = answer = nums[0]
        for value in nums[1:]:
            current = max(value, current + value)
            answer = max(answer, current)
        return answer
