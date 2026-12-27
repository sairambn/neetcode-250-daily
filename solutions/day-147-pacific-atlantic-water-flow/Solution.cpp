#include <bits/stdc++.h>
using namespace std;

class Solution {
    int rows, cols;
    vector<vector<int>>* h;
    void dfs(int r, int c, vector<vector<bool>>& seen) {
        if (seen[r][c]) return;
        seen[r][c] = true;
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols
                && !seen[nr][nc] && (*h)[nr][nc] >= (*h)[r][c])
                dfs(nr, nc, seen);
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        h = &heights; rows = heights.size(); cols = heights[0].size();
        vector<vector<bool>> p(rows, vector<bool>(cols)), a(rows, vector<bool>(cols));
        for (int r = 0; r < rows; ++r) { dfs(r, 0, p); dfs(r, cols - 1, a); }
        for (int c = 0; c < cols; ++c) { dfs(0, c, p); dfs(rows - 1, c, a); }
        vector<vector<int>> result;
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c)
            if (p[r][c] && a[r][c]) result.push_back({r,c});
        return result;
    }
};