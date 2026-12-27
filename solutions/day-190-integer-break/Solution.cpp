#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int integerBreak(int n) {
        vector<int> dp(n + 1, 0);
        dp[1] = 1;
        for (int value = 2; value <= n; ++value)
            for (int first = 1; first < value; ++first) {
                int remainder = value - first;
                dp[value] = max(dp[value], first * max(remainder, dp[remainder]));
            }
        return dp[n];
    }
};