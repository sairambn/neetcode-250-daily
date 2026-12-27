class Solution:
    def integerBreak(self, n: int) -> int:
        dp = [0] * (n + 1)
        dp[1] = 1
        for value in range(2, n + 1):
            for first in range(1, value):
                remainder = value - first
                dp[value] = max(dp[value], first * max(remainder, dp[remainder]))
        return dp[n]
