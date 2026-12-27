class Solution {
    public double myPow(double x, int n) {
        long exponent = Math.abs((long)n);
        double result = 1.0, base = x;
        while (exponent > 0) {
            if ((exponent & 1) == 1) result *= base;
            base *= base;
            exponent >>= 1;
        }
        return n >= 0 ? result : 1.0 / result;
    }
}