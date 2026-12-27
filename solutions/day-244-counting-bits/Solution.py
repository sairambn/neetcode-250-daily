from typing import List

class Solution:
    def countBits(self, n: int) -> List[int]:
        dp = [0] * (n + 1)
        for value in range(1, n + 1):
            dp[value] = dp[value & (value - 1)] + 1
        return dp
