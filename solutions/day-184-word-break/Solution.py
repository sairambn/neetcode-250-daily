from typing import List

class Solution:
    def wordBreak(self, s: str, wordDict: List[str]) -> bool:
        words = set(wordDict)
        max_len = max(map(len, words), default=0)
        dp = [False] * (len(s) + 1)
        dp[0] = True
        for end in range(1, len(s) + 1):
            for start in range(max(0, end - max_len), end):
                if dp[start] and s[start:end] in words:
                    dp[end] = True
                    break
        return dp[-1]
