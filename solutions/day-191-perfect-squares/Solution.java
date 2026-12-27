class Solution {
    public int numSquares(int n) {
        int[] dp = new int[n + 1];
        java.util.Arrays.fill(dp, n + 1);
        dp[0] = 0;
        for (int value = 1; value <= n; value++)
            for (int root = 1; root * root <= value; root++)
                dp[value] = Math.min(dp[value], 1 + dp[value - root * root]);
        return dp[n];
    }
}