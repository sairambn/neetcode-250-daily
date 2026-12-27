#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        if (text2.size() > text1.size()) swap(text1, text2);
        vector<int> dp(text2.size() + 1, 0);
        for (char a : text1) {
            int diagonal = 0;
            for (int j = 1; j <= (int)text2.size(); ++j) {
                int old = dp[j];
                if (a == text2[j - 1]) dp[j] = diagonal + 1;
                else dp[j] = max(dp[j], dp[j - 1]);
                diagonal = old;
            }
        }
        return dp.back();
    }
};