#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp(n + 1, 0);
        for (int value = 1; value <= n; ++value)
            dp[value] = dp[value & (value - 1)] + 1;
        return dp;
    }
};