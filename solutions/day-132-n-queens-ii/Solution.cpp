class Solution {
    int backtrack(int row, int n, vector<bool>& cols, vector<bool>& d1, vector<bool>& d2) {
        if (row == n) return 1;
        int total = 0;
        for (int col = 0; col < n; ++col) {
            int a = row - col + n - 1, b = row + col;
            if (cols[col] || d1[a] || d2[b]) continue;
            cols[col] = d1[a] = d2[b] = true;
            total += backtrack(row + 1, n, cols, d1, d2);
            cols[col] = d1[a] = d2[b] = false;
        }
        return total;
    }
public:
    int totalNQueens(int n) {
        vector<bool> cols(n), d1(2*n - 1), d2(2*n - 1);
        return backtrack(0, n, cols, d1, d2);
    }
};