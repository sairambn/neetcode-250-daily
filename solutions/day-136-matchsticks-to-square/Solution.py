from typing import List

class Solution:
    def makesquare(self, matchsticks: List[int]) -> bool:
        total = sum(matchsticks)
        if total % 4:
            return False
        target = total // 4
        matchsticks.sort(reverse=True)
        if matchsticks and matchsticks[0] > target:
            return False
        sides = [0] * 4

        def backtrack(index):
            if index == len(matchsticks):
                return True
            value = matchsticks[index]
            seen = set()
            for i in range(4):
                if sides[i] in seen or sides[i] + value > target:
                    continue
                seen.add(sides[i])
                sides[i] += value
                if backtrack(index + 1):
                    return True
                sides[i] -= value
                if sides[i] == 0:
                    break
            return False
        return backtrack(0)
