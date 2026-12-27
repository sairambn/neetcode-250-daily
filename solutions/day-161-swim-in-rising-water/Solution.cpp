class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        using State = tuple<int,int,int>;
        priority_queue<State, vector<State>, greater<State>> pq;
        vector<vector<bool>> seen(n, vector<bool>(n, false));
        pq.push({grid[0][0], 0, 0}); seen[0][0] = true;
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        while (!pq.empty()) {
            auto [time,r,c] = pq.top(); pq.pop();
            if (r == n - 1 && c == n - 1) return time;
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n && !seen[nr][nc]) {
                    seen[nr][nc] = true;
                    pq.push({max(time, grid[nr][nc]), nr, nc});
                }
            }
        }
        return -1;
    }
};