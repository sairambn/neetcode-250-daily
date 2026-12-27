#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(), pairs.end(), [](const auto& a, const auto& b) {
            return a[1] < b[1];
        });
        int count = 0, end = INT_MIN;
        for (auto& p : pairs) if (p[0] > end) { ++count; end = p[1]; }
        return count;
    }
};