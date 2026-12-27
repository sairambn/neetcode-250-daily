from typing import List

class Solution:
    def canPartition(self, nums: List[int]) -> bool:
        total = sum(nums)
        if total % 2:
            return False
        target = total // 2
        dp = [False] * (target + 1)
        dp[0] = True
        for value in nums:
            for current in range(target, value - 1, -1):
                dp[current] = dp[current] or dp[current - value]
        return dp[target]
