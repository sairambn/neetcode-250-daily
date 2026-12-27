class Solution {
    public int change(int amount, int[] coins) {
        int[] dp = new int[amount + 1];
        dp[0] = 1;
        for (int coin : coins)
            for (int value = coin; value <= amount; value++)
                dp[value] += dp[value - coin];
        return dp[amount];
    }
}