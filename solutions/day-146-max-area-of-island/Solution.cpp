#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size(), best = 0;
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == 0) continue;
            int area = 0;
            stack<pair<int,int>> st;
            st.push({r,c}); grid[r][c] = 0;
            while (!st.empty()) {
                auto [x,y] = st.top(); st.pop(); ++area;
                for (int d = 0; d < 4; ++d) {
                    int nx = x + dr[d], ny = y + dc[d];
                    if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && grid[nx][ny] == 1) {
                        grid[nx][ny] = 0; st.push({nx,ny});
                    }
                }
            }
            best = max(best, area);
        }
        return best;
    }
};