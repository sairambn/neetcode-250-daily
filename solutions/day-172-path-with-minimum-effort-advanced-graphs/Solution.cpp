#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows = heights.size(), cols = heights[0].size();
        vector<vector<int>> effort(rows, vector<int>(cols, INT_MAX));
        using State = tuple<int,int,int>;
        priority_queue<State, vector<State>, greater<State>> pq;
        effort[0][0] = 0; pq.push({0,0,0});
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        while (!pq.empty()) {
            auto [cost,r,c] = pq.top(); pq.pop();
            if (cost != effort[r][c]) continue;
            if (r == rows - 1 && c == cols - 1) return cost;
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols) {
                    int next = max(cost, abs(heights[r][c] - heights[nr][nc]));
                    if (next < effort[nr][nc]) {
                        effort[nr][nc] = next;
                        pq.push({next,nr,nc});
                    }
                }
            }
        }
        return 0;
    }
};