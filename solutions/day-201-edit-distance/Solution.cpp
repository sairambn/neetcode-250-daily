#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDistance(string word1, string word2) {
        if (word2.size() > word1.size()) swap(word1, word2);
        vector<int> dp(word2.size() + 1);
        iota(dp.begin(), dp.end(), 0);
        for (int i = 1; i <= (int)word1.size(); ++i) {
            int diagonal = dp[0]; dp[0] = i;
            for (int j = 1; j <= (int)word2.size(); ++j) {
                int old = dp[j];
                if (word1[i - 1] == word2[j - 1]) dp[j] = diagonal;
                else dp[j] = 1 + min({diagonal, dp[j], dp[j - 1]});
                diagonal = old;
            }
        }
        return dp.back();
    }
};