class Solution {
    public java.util.List<java.util.List<String>> solveNQueens(int n) {
        java.util.List<java.util.List<String>> result = new java.util.ArrayList<>();
        char[][] board = new char[n][n];
        for (char[] row : board) java.util.Arrays.fill(row, '.');
        backtrack(0, n, board, new boolean[n], new boolean[2 * n - 1],
                  new boolean[2 * n - 1], result);
        return result;
    }
    private void backtrack(int row, int n, char[][] board, boolean[] cols,
                           boolean[] diag1, boolean[] diag2,
                           java.util.List<java.util.List<String>> result) {
        if (row == n) {
            java.util.List<String> snapshot = new java.util.ArrayList<>();
            for (char[] line : board) snapshot.add(new String(line));
            result.add(snapshot);
            return;
        }
        for (int col = 0; col < n; col++) {
            int a = row - col + n - 1, b = row + col;
            if (cols[col] || diag1[a] || diag2[b]) continue;
            cols[col] = diag1[a] = diag2[b] = true; board[row][col] = 'Q';
            backtrack(row + 1, n, board, cols, diag1, diag2, result);
            board[row][col] = '.'; cols[col] = diag1[a] = diag2[b] = false;
        }
    }
}