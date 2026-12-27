from typing import List

class Solution:
    def deleteAndEarn(self, nums: List[int]) -> int:
        if not nums:
            return 0
        points = [0] * (max(nums) + 1)
        for value in nums:
            points[value] += value
        two_back = one_back = 0
        for value in points:
            two_back, one_back = one_back, max(one_back, two_back + value)
        return one_back
