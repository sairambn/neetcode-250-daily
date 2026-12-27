#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numDecodings(string s) {
        if (s.empty() || s[0] == '0') return 0;
        int twoBack = 1, oneBack = 1;
        for (int i = 1; i < (int)s.size(); ++i) {
            int current = 0;
            if (s[i] != '0') current += oneBack;
            int pair = (s[i-1] - '0') * 10 + (s[i] - '0');
            if (pair >= 10 && pair <= 26) current += twoBack;
            twoBack = oneBack; oneBack = current;
        }
        return oneBack;
    }
};