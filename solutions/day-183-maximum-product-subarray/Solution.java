class Solution {
    public int maxProduct(int[] nums) {
        int maximum = nums[0], minimum = nums[0], answer = nums[0];
        for (int i = 1; i < nums.length; i++) {
            int value = nums[i];
            if (value < 0) { int t = maximum; maximum = minimum; minimum = t; }
            maximum = Math.max(value, maximum * value);
            minimum = Math.min(value, minimum * value);
            answer = Math.max(answer, maximum);
        }
        return answer;
    }
}