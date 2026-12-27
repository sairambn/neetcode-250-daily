class Solution {
    public int integerBreak(int n) {
        int[] dp = new int[n + 1];
        dp[1] = 1;
        for (int value = 2; value <= n; value++)
            for (int first = 1; first < value; first++) {
                int remainder = value - first;
                dp[value] = Math.max(dp[value], first * Math.max(remainder, dp[remainder]));
            }
        return dp[n];
    }
}