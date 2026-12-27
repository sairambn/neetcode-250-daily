class Solution {
    public int maximalSquare(char[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        int[] dp = new int[cols + 1];
        int best = 0;
        for (int r = 1; r <= rows; r++) {
            int diagonal = 0;
            for (int c = 1; c <= cols; c++) {
                int old = dp[c];
                if (matrix[r - 1][c - 1] == '1') {
                    dp[c] = 1 + Math.min(dp[c], Math.min(dp[c - 1], diagonal));
                    best = Math.max(best, dp[c]);
                } else dp[c] = 0;
                diagonal = old;
            }
        }
        return best * best;
    }
}