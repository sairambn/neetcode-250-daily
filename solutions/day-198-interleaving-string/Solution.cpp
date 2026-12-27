#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size()) return false;
        if (s2.size() > s1.size()) swap(s1, s2);
        vector<bool> dp(s2.size() + 1, false);
        dp[0] = true;
        for (int j = 1; j <= (int)s2.size(); ++j)
            dp[j] = dp[j - 1] && s2[j - 1] == s3[j - 1];
        for (int i = 1; i <= (int)s1.size(); ++i) {
            dp[0] = dp[0] && s1[i - 1] == s3[i - 1];
            for (int j = 1; j <= (int)s2.size(); ++j) {
                char c = s3[i + j - 1];
                dp[j] = (dp[j] && s1[i - 1] == c)
                     || (dp[j - 1] && s2[j - 1] == c);
            }
        }
        return dp.back();
    }
};