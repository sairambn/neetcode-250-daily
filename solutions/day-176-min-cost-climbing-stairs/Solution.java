class Solution {
    public int minCostClimbingStairs(int[] cost) {
        int twoBack = 0, oneBack = 0;
        for (int value : cost) {
            int current = value + Math.min(oneBack, twoBack);
            twoBack = oneBack;
            oneBack = current;
        }
        return Math.min(oneBack, twoBack);
    }
}