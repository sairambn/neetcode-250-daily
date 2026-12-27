#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSquares(int n) {
        vector<int> dp(n + 1, n + 1);
        dp[0] = 0;
        for (int value = 1; value <= n; ++value)
            for (int root = 1; root * root <= value; ++root)
                dp[value] = min(dp[value], 1 + dp[value - root * root]);
        return dp[n];
    }
};