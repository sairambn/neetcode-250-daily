class Solution {
    public int deleteAndEarn(int[] nums) {
        if (nums.length == 0) return 0;
        int max = 0;
        for (int x : nums) max = Math.max(max, x);
        int[] points = new int[max + 1];
        for (int x : nums) points[x] += x;
        int twoBack = 0, oneBack = 0;
        for (int value : points) {
            int current = Math.max(oneBack, twoBack + value);
            twoBack = oneBack; oneBack = current;
        }
        return oneBack;
    }
}