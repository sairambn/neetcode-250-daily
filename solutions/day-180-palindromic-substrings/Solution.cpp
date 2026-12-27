#include <bits/stdc++.h>
using namespace std;

class Solution {
    int expand(const string& s, int l, int r) {
        int count = 0;
        while (l >= 0 && r < (int)s.size() && s[l] == s[r]) {
            ++count; --l; ++r;
        }
        return count;
    }
public:
    int countSubstrings(string s) {
        int count = 0;
        for (int c = 0; c < (int)s.size(); ++c)
            count += expand(s, c, c) + expand(s, c, c + 1);
        return count;
    }
};