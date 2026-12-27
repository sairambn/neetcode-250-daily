from typing import List

class Solution:
    def findDifferentBinaryString(self, nums: List[str]) -> str:
        return "".join("1" if value[i] == "0" else "0"
                       for i, value in enumerate(nums))
