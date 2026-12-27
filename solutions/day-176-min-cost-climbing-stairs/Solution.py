from typing import List

class Solution:
    def minCostClimbingStairs(self, cost: List[int]) -> int:
        two_back = one_back = 0
        for value in cost:
            current = value + min(one_back, two_back)
            two_back, one_back = one_back, current
        return min(one_back, two_back)
