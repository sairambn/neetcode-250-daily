#include <bits/stdc++.h>
using namespace std;
class Solution {
    void flood(vector<vector<int>>& h, queue<pair<int,int>>& q, vector<vector<bool>>& seen) {
        int rows = h.size(), cols = h[0].size();
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        while (!q.empty()) {
            auto [r,c] = q.front(); q.pop();
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols
                    && !seen[nr][nc] && h[nr][nc] >= h[r][c]) {
                    seen[nr][nc] = true;
                    q.push({nr,nc});
                }
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size(), cols = heights[0].size();
        vector<vector<bool>> p(rows, vector<bool>(cols)), a(rows, vector<bool>(cols));
        queue<pair<int,int>> pq, aq;
        for (int r = 0; r < rows; ++r) {
            pq.push({r,0}); p[r][0] = true;
            aq.push({r,cols-1}); a[r][cols-1] = true;
        }
        for (int c = 0; c < cols; ++c) {
            if (!p[0][c]) { pq.push({0,c}); p[0][c] = true; }
            if (!a[rows-1][c]) { aq.push({rows-1,c}); a[rows-1][c] = true; }
        }
        flood(heights, pq, p); flood(heights, aq, a);
        vector<vector<int>> result;
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c)
            if (p[r][c] && a[r][c]) result.push_back({r,c});
        return result;
    }
};