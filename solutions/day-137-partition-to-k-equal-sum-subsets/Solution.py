from functools import lru_cache
from typing import List

class Solution:
    def canPartitionKSubsets(self, nums: List[int], k: int) -> bool:
        total = sum(nums)
        if total % k:
            return False
        target = total // k
        nums.sort(reverse=True)
        if nums[0] > target:
            return False
        n = len(nums)

        @lru_cache(None)
        def dfs(mask, current):
            if mask == (1 << n) - 1:
                return True
            for i in range(n):
                if mask & (1 << i) or current + nums[i] > target:
                    continue
                if dfs(mask | (1 << i), (current + nums[i]) % target):
                    return True
            return False

        return dfs(0, 0)
