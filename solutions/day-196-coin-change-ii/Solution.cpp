#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<int> dp(amount + 1, 0);
        dp[0] = 1;
        for (int coin : coins)
            for (int value = coin; value <= amount; ++value)
                dp[value] += dp[value - coin];
        return dp[amount];
    }
};