class Solution {
    public int maxSubArray(int[] nums) {
        int current = nums[0], answer = nums[0];
        for (int i = 1; i < nums.length; i++) {
            current = Math.max(nums[i], current + nums[i]);
            answer = Math.max(answer, current);
        }
        return answer;
    }
}