class Solution {
    public java.util.List<java.util.List<Integer>> permute(int[] nums) {
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        backtrack(nums, new boolean[nums.length], new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(int[] nums, boolean[] used, java.util.List<Integer> path,
                           java.util.List<java.util.List<Integer>> result) {
        if (path.size() == nums.length) {
            result.add(new java.util.ArrayList<>(path));
            return;
        }
        for (int i = 0; i < nums.length; i++) {
            if (used[i]) continue;
            used[i] = true; path.add(nums[i]);
            backtrack(nums, used, path, result);
            path.remove(path.size() - 1); used[i] = false;
        }
    }
}