class Solution:
    def minDistance(self, word1: str, word2: str) -> int:
        if len(word2) > len(word1):
            word1, word2 = word2, word1
        dp = list(range(len(word2) + 1))
        for i, a in enumerate(word1, 1):
            diagonal = dp[0]
            dp[0] = i
            for j, b in enumerate(word2, 1):
                old = dp[j]
                if a == b:
                    dp[j] = diagonal
                else:
                    dp[j] = 1 + min(diagonal, dp[j], dp[j - 1])
                diagonal = old
        return dp[-1]
