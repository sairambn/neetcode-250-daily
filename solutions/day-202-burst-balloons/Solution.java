class Solution {
    public int maxCoins(int[] nums) {
        int n = nums.length;
        int[] values = new int[n + 2];
        values[0] = values[n + 1] = 1;
        for (int i = 0; i < n; i++) values[i + 1] = nums[i];
        int[][] dp = new int[n + 2][n + 2];
        for (int len = 1; len <= n; len++)
            for (int left = 1; left + len - 1 <= n; left++) {
                int right = left + len - 1;
                for (int last = left; last <= right; last++) {
                    int coins = values[left - 1] * values[last] * values[right + 1]
                              + dp[left][last - 1] + dp[last + 1][right];
                    dp[left][right] = Math.max(dp[left][right], coins);
                }
            }
        return dp[1][n];
    }
}