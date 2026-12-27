class Solution {
    public int findTargetSumWays(int[] nums, int target) {
        int total = 0;
        for (int x : nums) total += x;
        if (Math.abs(target) > total || (total + target) % 2 != 0) return 0;
        int subset = (total + target) / 2;
        int[] dp = new int[subset + 1];
        dp[0] = 1;
        for (int value : nums)
            for (int current = subset; current >= value; current--)
                dp[current] += dp[current - value];
        return dp[subset];
    }
}