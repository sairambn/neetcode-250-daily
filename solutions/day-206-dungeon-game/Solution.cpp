#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int rows = dungeon.size(), cols = dungeon[0].size();
        vector<int> dp(cols + 1, INT_MAX);
        dp[cols - 1] = 1;
        for (int r = rows - 1; r >= 0; --r)
            for (int c = cols - 1; c >= 0; --c) {
                int need = min(dp[c], dp[c + 1]) - dungeon[r][c];
                dp[c] = max(1, need);
            }
        return dp[0];
    }
};