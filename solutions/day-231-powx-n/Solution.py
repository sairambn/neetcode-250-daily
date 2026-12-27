class Solution:
    def myPow(self, x: float, n: int) -> float:
        exponent = abs(n)
        result = 1.0
        base = x
        while exponent:
            if exponent & 1:
                result *= base
            base *= base
            exponent >>= 1
        return result if n >= 0 else 1.0 / result
