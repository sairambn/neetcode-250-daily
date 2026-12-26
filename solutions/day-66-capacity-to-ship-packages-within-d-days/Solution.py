from typing import List

class Solution:
    def shipWithinDays(self, weights: List[int], days: int) -> int:
        left, right = max(weights), sum(weights)
        while left < right:
            capacity = left + (right - left) // 2
            needed_days, current_load = 1, 0
            for weight in weights:
                if current_load + weight > capacity:
                    needed_days += 1
                    current_load = 0
                current_load += weight
            if needed_days <= days:
                right = capacity
            else:
                left = capacity + 1
        return left
