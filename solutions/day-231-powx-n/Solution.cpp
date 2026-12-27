#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        long long exponent = n;
        if (exponent < 0) exponent = -exponent;
        double result = 1.0, base = x;
        while (exponent) {
            if (exponent & 1) result *= base;
            base *= base;
            exponent >>= 1;
        }
        return n >= 0 ? result : 1.0 / result;
    }
};