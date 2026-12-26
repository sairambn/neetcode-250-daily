# The LeetCode judge provides guess(num).
# guess(num) returns -1 if num is too high, 1 if too low, and 0 if correct.

class Solution:
    def guessNumber(self, n: int) -> int:
        left, right = 1, n
        while left <= right:
            mid = left + (right - left) // 2
            result = guess(mid)
            if result == 0:
                return mid
            if result < 0:
                right = mid - 1
            else:
                left = mid + 1
        return -1
