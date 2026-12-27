#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> result;
        for (auto& interval : intervals) {
            if (result.empty() || interval[0] > result.back()[1])
                result.push_back(interval);
            else
                result.back()[1] = max(result.back()[1], interval[1]);
        }
        return result;
    }
};