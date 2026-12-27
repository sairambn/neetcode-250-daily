#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> best(n, vector<int>(n, INT_MAX));
        using State = tuple<int,int,int>;
        priority_queue<State, vector<State>, greater<State>> pq;
        best[0][0] = grid[0][0]; pq.push({grid[0][0], 0, 0});
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        while (!pq.empty()) {
            auto [time,r,c] = pq.top(); pq.pop();
            if (time != best[r][c]) continue;
            if (r == n - 1 && c == n - 1) return time;
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n) {
                    int next = max(time, grid[nr][nc]);
                    if (next < best[nr][nc]) {
                        best[nr][nc] = next;
                        pq.push({next,nr,nc});
                    }
                }
            }
        }
        return -1;
    }
};