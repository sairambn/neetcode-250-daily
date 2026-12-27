class Solution {
    public int rob(int[] nums) {
        if (nums.length == 1) return nums[0];
        return Math.max(robRange(nums, 0, nums.length - 2),
                        robRange(nums, 1, nums.length - 1));
    }
    private int robRange(int[] nums, int left, int right) {
        int twoBack = 0, oneBack = 0;
        for (int i = left; i <= right; i++) {
            int current = Math.max(oneBack, twoBack + nums[i]);
            twoBack = oneBack; oneBack = current;
        }
        return oneBack;
    }
}