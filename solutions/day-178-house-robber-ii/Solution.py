from typing import List

class Solution:
    def rob(self, nums: List[int]) -> int:
        if len(nums) == 1:
            return nums[0]
        def rob_range(values):
            two_back = one_back = 0
            for value in values:
                two_back, one_back = one_back, max(one_back, two_back + value)
            return one_back
        return max(rob_range(nums[:-1]), rob_range(nums[1:]))
