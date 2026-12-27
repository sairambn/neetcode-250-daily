class Solution {
    public int minPathSum(int[][] grid) {
        int rows = grid.length, cols = grid[0].length;
        int[] dp = new int[cols];
        java.util.Arrays.fill(dp, Integer.MAX_VALUE);
        dp[0] = 0;
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++) {
                if (c == 0) dp[c] += grid[r][c];
                else dp[c] = Math.min(dp[c], dp[c - 1]) + grid[r][c];
            }
        return dp[cols - 1];
    }
}