from collections import Counter
from typing import List

class Solution:
    def isNStraightHand(self, hand: List[int], groupSize: int) -> bool:
        if len(hand) % groupSize:
            return False
        count = Counter(hand)
        for start in sorted(count):
            groups = count[start]
            if groups == 0:
                continue
            for value in range(start, start + groupSize):
                if count[value] < groups:
                    return False
                count[value] -= groups
        return True
