#include <bits/stdc++.h>
using namespace std;

class Solution {
    pair<int,int> expand(const string& s, int l, int r) {
        while (l >= 0 && r < (int)s.size() && s[l] == s[r]) { --l; ++r; }
        return {l + 1, r - 1};
    }
public:
    string longestPalindrome(string s) {
        int start = 0, end = 0;
        for (int c = 0; c < (int)s.size(); ++c) {
            for (auto [l,r] : {expand(s,c,c), expand(s,c,c+1)})
                if (r - l > end - start) { start = l; end = r; }
        }
        return s.substr(start, end - start + 1);
    }
};