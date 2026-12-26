class Solution {
    public int splitArray(int[] nums, int k) {
        int left = 0, right = 0;
        for (int x : nums) { left = Math.max(left, x); right += x; }
        while (left < right) {
            int limit = left + (right - left) / 2;
            int groups = 1, total = 0;
            for (int x : nums) {
                if (total + x > limit) { groups++; total = 0; }
                total += x;
            }
            if (groups <= k) right = limit; else left = limit + 1;
        }
        return left;
    }
}