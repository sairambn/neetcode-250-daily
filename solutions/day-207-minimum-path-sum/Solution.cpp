#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        vector<int> dp(cols, INT_MAX);
        dp[0] = 0;
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c) {
                if (c == 0) dp[c] += grid[r][c];
                else dp[c] = min(dp[c], dp[c - 1]) + grid[r][c];
            }
        return dp.back();
    }
};