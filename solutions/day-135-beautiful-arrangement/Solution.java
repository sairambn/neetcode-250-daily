class Solution {
    private int[] memo;
    private int n;
    public int countArrangement(int n) {
        this.n = n;
        memo = new int[1 << n];
        java.util.Arrays.fill(memo, -1);
        return dp(0);
    }
    private int dp(int mask) {
        if (mask == (1 << n) - 1) return 1;
        if (memo[mask] != -1) return memo[mask];
        int position = Integer.bitCount(mask) + 1, total = 0;
        for (int value = 1; value <= n; value++) {
            int bit = 1 << (value - 1);
            if ((mask & bit) == 0 && (value % position == 0 || position % value == 0))
                total += dp(mask | bit);
        }
        return memo[mask] = total;
    }
}