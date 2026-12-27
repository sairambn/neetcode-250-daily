#include <bits/stdc++.h>
using namespace std;

class Solution {
    int rows, cols;
    vector<vector<int>>* mat;
    vector<vector<int>> memo;
    int dfs(int r, int c) {
        if (memo[r][c]) return memo[r][c];
        int best = 1, value = (*mat)[r][c];
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && (*mat)[nr][nc] > value)
                best = max(best, 1 + dfs(nr, nc));
        }
        return memo[r][c] = best;
    }
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        mat = &matrix; rows = matrix.size(); cols = matrix[0].size();
        memo.assign(rows, vector<int>(cols, 0));
        int answer = 0;
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c)
            answer = max(answer, dfs(r, c));
        return answer;
    }
};