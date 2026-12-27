from typing import List

class Solution:
    def letterCombinations(self, digits: str) -> List[str]:
        if not digits:
            return []
        mapping = ["", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"]
        result, path = [], []
        def backtrack(index):
            if index == len(digits):
                result.append("".join(path))
                return
            for char in mapping[int(digits[index])]:
                path.append(char)
                backtrack(index + 1)
                path.pop()
        backtrack(0)
        return result
