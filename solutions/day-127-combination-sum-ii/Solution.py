from typing import List

class Solution:
    def combinationSum2(self, candidates: List[int], target: int) -> List[List[int]]:
        candidates.sort()
        result, path = [], []
        def backtrack(start, remaining):
            if remaining == 0:
                result.append(path[:])
                return
            for i in range(start, len(candidates)):
                value = candidates[i]
                if i > start and value == candidates[i - 1]:
                    continue
                if value > remaining:
                    break
                path.append(value)
                backtrack(i + 1, remaining - value)
                path.pop()
        backtrack(0, target)
        return result
