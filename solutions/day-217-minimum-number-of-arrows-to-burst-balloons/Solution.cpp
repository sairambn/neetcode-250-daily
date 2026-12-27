#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        if (points.empty()) return 0;
        sort(points.begin(), points.end(), [](const auto& a, const auto& b) {
            return a[1] < b[1];
        });
        int arrows = 1;
        long long end = points[0][1];
        for (int i = 1; i < (int)points.size(); ++i) {
            if ((long long)points[i][0] > end) {
                ++arrows;
                end = points[i][1];
            }
        }
        return arrows;
    }
};