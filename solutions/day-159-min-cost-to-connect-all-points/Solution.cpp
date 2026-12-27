#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size(), total = 0;
        vector<int> best(n, INT_MAX);
        vector<bool> used(n, false);
        best[0] = 0;
        for (int step = 0; step < n; ++step) {
            int node = -1;
            for (int i = 0; i < n; ++i)
                if (!used[i] && (node == -1 || best[i] < best[node])) node = i;
            used[node] = true; total += best[node];
            for (int i = 0; i < n; ++i) if (!used[i]) {
                int d = abs(points[node][0] - points[i][0]) + abs(points[node][1] - points[i][1]);
                best[i] = min(best[i], d);
            }
        }
        return total;
    }
};