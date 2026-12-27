class Solution {
    public int coinChange(int[] coins, int amount) {
        int[] dp = new int[amount + 1];
        java.util.Arrays.fill(dp, amount + 1);
        dp[0] = 0;
        for (int value = 1; value <= amount; value++)
            for (int coin : coins)
                if (coin <= value) dp[value] = Math.min(dp[value], 1 + dp[value - coin]);
        return dp[amount] > amount ? -1 : dp[amount];
    }
}