#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        if (board.empty() || board[0].empty()) return;
        int rows = board.size(), cols = board[0].size();
        stack<pair<int,int>> st;
        for (int r = 0; r < rows; ++r) {
            if (board[r][0] == 'O') st.push({r,0});
            if (board[r][cols-1] == 'O') st.push({r,cols-1});
        }
        for (int c = 0; c < cols; ++c) {
            if (board[0][c] == 'O') st.push({0,c});
            if (board[rows-1][c] == 'O') st.push({rows-1,c});
        }
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        while (!st.empty()) {
            auto [r,c] = st.top(); st.pop();
            if (r < 0 || r >= rows || c < 0 || c >= cols || board[r][c] != 'O') continue;
            board[r][c] = '#';
            for (int d = 0; d < 4; ++d) st.push({r+dr[d], c+dc[d]});
        }
        for (auto& row : board) for (char& ch : row)
            ch = ch == 'O' ? 'X' : ch == '#' ? 'O' : ch;
    }
};