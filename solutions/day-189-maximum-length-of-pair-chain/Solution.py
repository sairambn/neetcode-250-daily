from typing import List

class Solution:
    def findLongestChain(self, pairs: List[List[int]]) -> int:
        pairs.sort(key=lambda pair: pair[1])
        count, end = 0, float("-inf")
        for start, finish in pairs:
            if start > end:
                count += 1
                end = finish
        return count
