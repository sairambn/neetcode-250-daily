class Solution {
    public int calculateMinimumHP(int[][] dungeon) {
        int rows = dungeon.length, cols = dungeon[0].length;
        int[] dp = new int[cols + 1];
        java.util.Arrays.fill(dp, Integer.MAX_VALUE);
        dp[cols - 1] = 1;
        for (int r = rows - 1; r >= 0; r--)
            for (int c = cols - 1; c >= 0; c--) {
                int need = Math.min(dp[c], dp[c + 1]) - dungeon[r][c];
                dp[c] = Math.max(1, need);
            }
        return dp[0];
    }
}