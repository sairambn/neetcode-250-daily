from typing import List

class Solution:
    def missingNumber(self, nums: List[int]) -> int:
        answer = len(nums)
        for i, value in enumerate(nums):
            answer ^= i ^ value
        return answer
