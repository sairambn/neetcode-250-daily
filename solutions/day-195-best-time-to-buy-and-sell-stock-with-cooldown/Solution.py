from typing import List

class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        hold = float("-inf")
        sold = float("-inf")
        rest = 0
        for price in prices:
            old_hold = hold
            hold = max(hold, rest - price)
            rest = max(rest, sold)
            sold = old_hold + price
        return int(max(rest, sold))
