#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        vector<vector<int>> outdegree(rows, vector<int>(cols, 0));
        vector<vector<int>> dp(rows, vector<int>(cols, 1));
        queue<pair<int,int>> q;
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c) {
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && matrix[nr][nc] > matrix[r][c])
                    ++outdegree[r][c];
            }
            if (outdegree[r][c] == 0) q.push({r,c});
        }
        int answer = 1;
        while (!q.empty()) {
            auto [r,c] = q.front(); q.pop();
            answer = max(answer, dp[r][c]);
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && matrix[nr][nc] < matrix[r][c]) {
                    dp[nr][nc] = max(dp[nr][nc], dp[r][c] + 1);
                    if (--outdegree[nr][nc] == 0) q.push({nr,nc});
                }
            }
        }
        return answer;
    }
};