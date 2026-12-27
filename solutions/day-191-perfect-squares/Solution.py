import math

class Solution:
    def numSquares(self, n: int) -> int:
        dp = [0] + [n + 1] * n
        squares = [i * i for i in range(1, math.isqrt(n) + 1)]
        for value in range(1, n + 1):
            for square in squares:
                if square > value:
                    break
                dp[value] = min(dp[value], 1 + dp[value - square])
        return dp[n]
