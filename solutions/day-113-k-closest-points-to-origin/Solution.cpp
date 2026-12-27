#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        using Entry = pair<long long, int>;
        priority_queue<Entry> heap;
        for (int i = 0; i < (int)points.size(); ++i) {
            long long x = points[i][0], y = points[i][1];
            heap.push({x*x + y*y, i});
            if ((int)heap.size() > k) heap.pop();
        }
        vector<vector<int>> result;
        while (!heap.empty()) {
            result.push_back(points[heap.top().second]);
            heap.pop();
        }
        return result;
    }
};