class Solution:
    def longestCommonSubsequence(self, text1: str, text2: str) -> int:
        if len(text2) > len(text1):
            text1, text2 = text2, text1
        dp = [0] * (len(text2) + 1)
        for a in text1:
            previous = 0
            for j, b in enumerate(text2, 1):
                diagonal = previous
                previous = dp[j]
                if a == b:
                    dp[j] = diagonal + 1
                else:
                    dp[j] = max(dp[j], dp[j - 1])
        return dp[-1]
