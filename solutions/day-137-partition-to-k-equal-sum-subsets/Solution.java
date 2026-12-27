class Solution {
    private int[] nums;
    private int target, n;
    private java.util.Map<Long, Boolean> memo;
    public boolean canPartitionKSubsets(int[] values, int k) {
        int sum = 0;
        for (int x : values) sum += x;
        if (sum % k != 0) return false;
        target = sum / k;
        nums = values.clone();
        java.util.Arrays.sort(nums);
        for (int i = 0, j = nums.length - 1; i < j; i++, j--) {
            int t = nums[i]; nums[i] = nums[j]; nums[j] = t;
        }
        if (nums[0] > target) return false;
        n = nums.length;
        memo = new java.util.HashMap<>();
        return dfs(0L, 0);
    }
    private boolean dfs(long mask, int current) {
        if (mask == (1L << n) - 1) return true;
        long key = (mask << 16) | current;
        if (memo.containsKey(key)) return memo.get(key);
        for (int i = 0; i < n; i++) {
            if ((mask & (1L << i)) != 0 || current + nums[i] > target) continue;
            if (dfs(mask | (1L << i), (current + nums[i]) % target)) {
                memo.put(key, true); return true;
            }
        }
        memo.put(key, false);
        return false;
    }
}