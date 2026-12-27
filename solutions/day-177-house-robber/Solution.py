from typing import List

class Solution:
    def rob(self, nums: List[int]) -> int:
        two_back = one_back = 0
        for value in nums:
            two_back, one_back = one_back, max(one_back, two_back + value)
        return one_back
