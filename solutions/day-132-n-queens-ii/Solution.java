class Solution {
    public int totalNQueens(int n) {
        return backtrack(0, n, new boolean[n], new boolean[2 * n - 1], new boolean[2 * n - 1]);
    }
    private int backtrack(int row, int n, boolean[] cols, boolean[] d1, boolean[] d2) {
        if (row == n) return 1;
        int total = 0;
        for (int col = 0; col < n; col++) {
            int a = row - col + n - 1, b = row + col;
            if (cols[col] || d1[a] || d2[b]) continue;
            cols[col] = d1[a] = d2[b] = true;
            total += backtrack(row + 1, n, cols, d1, d2);
            cols[col] = d1[a] = d2[b] = false;
        }
        return total;
    }
}