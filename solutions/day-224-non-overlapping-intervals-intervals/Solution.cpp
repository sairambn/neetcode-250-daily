#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) return 0;
        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
            return a[1] < b[1];
        });
        int kept = 0;
        long long end = LLONG_MIN;
        for (auto& interval : intervals) {
            if (interval[0] >= end) { ++kept; end = interval[1]; }
        }
        return intervals.size() - kept;
    }
};