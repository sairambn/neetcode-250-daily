#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        vector<int> dp(cols + 1, 0);
        int best = 0;
        for (int r = 1; r <= rows; ++r) {
            int diagonal = 0;
            for (int c = 1; c <= cols; ++c) {
                int old = dp[c];
                if (matrix[r - 1][c - 1] == '1') {
                    dp[c] = 1 + min({dp[c], dp[c - 1], diagonal});
                    best = max(best, dp[c]);
                } else dp[c] = 0;
                diagonal = old;
            }
        }
        return best * best;
    }
};