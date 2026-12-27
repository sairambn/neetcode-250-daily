class Solution {
    public int[] countBits(int n) {
        int[] dp = new int[n + 1];
        for (int value = 1; value <= n; value++)
            dp[value] = dp[value & (value - 1)] + 1;
        return dp;
    }
}