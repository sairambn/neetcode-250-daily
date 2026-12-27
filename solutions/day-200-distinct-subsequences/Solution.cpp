#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numDistinct(string s, string t) {
        vector<unsigned long long> dp(t.size() + 1, 0);
        dp[0] = 1;
        for (char c : s)
            for (int j = (int)t.size() - 1; j >= 0; --j)
                if (c == t[j]) dp[j + 1] += dp[j];
        return (int)dp.back();
    }
};