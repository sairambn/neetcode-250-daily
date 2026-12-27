#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> words(wordDict.begin(), wordDict.end());
        int maxLen = 0;
        for (const string& word : words) maxLen = max(maxLen, (int)word.size());
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;
        for (int end = 1; end <= (int)s.size(); ++end)
            for (int start = max(0, end - maxLen); start < end; ++start)
                if (dp[start] && words.count(s.substr(start, end - start))) {
                    dp[end] = true; break;
                }
        return dp.back();
    }
};