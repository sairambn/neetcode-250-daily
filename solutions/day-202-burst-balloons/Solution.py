from typing import List

class Solution:
    def maxCoins(self, nums: List[int]) -> int:
        values = [1] + nums + [1]
        n = len(nums)
        dp = [[0] * (n + 2) for _ in range(n + 2)]
        for length in range(1, n + 1):
            for left in range(1, n - length + 2):
                right = left + length - 1
                for last in range(left, right + 1):
                    coins = (values[left - 1] * values[last] * values[right + 1]
                             + dp[left][last - 1] + dp[last + 1][right])
                    dp[left][right] = max(dp[left][right], coins)
        return dp[1][n]
