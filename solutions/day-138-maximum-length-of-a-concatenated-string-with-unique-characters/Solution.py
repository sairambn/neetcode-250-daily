from typing import List

class Solution:
    def maxLength(self, arr: List[str]) -> int:
        masks = []
        for word in arr:
            mask = 0
            for char in word:
                bit = 1 << (ord(char) - ord('a'))
                if mask & bit:
                    break
                mask |= bit
            else:
                masks.append((mask, len(word)))

        best = 0
        def backtrack(index, used, length):
            nonlocal best
            best = max(best, length)
            for i in range(index, len(masks)):
                mask, size = masks[i]
                if used & mask == 0:
                    backtrack(i + 1, used | mask, length + size)
        backtrack(0, 0, 0)
        return best
