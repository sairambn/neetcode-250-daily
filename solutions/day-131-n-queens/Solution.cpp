class Solution {
    void backtrack(int row, int n, vector<string>& board, vector<bool>& cols,
                   vector<bool>& d1, vector<bool>& d2, vector<vector<string>>& result) {
        if (row == n) { result.push_back(board); return; }
        for (int col = 0; col < n; ++col) {
            int a = row - col + n - 1, b = row + col;
            if (cols[col] || d1[a] || d2[b]) continue;
            cols[col] = d1[a] = d2[b] = true; board[row][col] = 'Q';
            backtrack(row + 1, n, board, cols, d1, d2, result);
            board[row][col] = '.'; cols[col] = d1[a] = d2[b] = false;
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> result;
        vector<string> board(n, string(n, '.'));
        vector<bool> cols(n), d1(2*n - 1), d2(2*n - 1);
        backtrack(0, n, board, cols, d1, d2, result);
        return result;
    }
};