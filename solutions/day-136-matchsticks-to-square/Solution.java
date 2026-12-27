class Solution {
    public boolean makesquare(int[] matchsticks) {
        int sum = 0;
        for (int x : matchsticks) sum += x;
        if (sum % 4 != 0) return false;
        java.util.Arrays.sort(matchsticks);
        for (int i = 0, j = matchsticks.length - 1; i < j; i++, j--) {
            int t = matchsticks[i]; matchsticks[i] = matchsticks[j]; matchsticks[j] = t;
        }
        if (matchsticks.length > 0 && matchsticks[0] > sum / 4) return false;
        return backtrack(matchsticks, 0, new int[4], sum / 4);
    }
    private boolean backtrack(int[] sticks, int index, int[] sides, int target) {
        if (index == sticks.length) return true;
        for (int i = 0; i < 4; i++) {
            if (sides[i] + sticks[index] > target) continue;
            boolean duplicate = false;
            for (int j = 0; j < i; j++) if (sides[j] == sides[i]) duplicate = true;
            if (duplicate) continue;
            sides[i] += sticks[index];
            if (backtrack(sticks, index + 1, sides, target)) return true;
            sides[i] -= sticks[index];
            if (sides[i] == 0) break;
        }
        return false;
    }
}