class Solution {
    public java.util.List<java.util.List<Integer>> subsetsWithDup(int[] nums) {
        java.util.Arrays.sort(nums);
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        backtrack(nums, 0, new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(int[] nums, int start, java.util.List<Integer> path,
                           java.util.List<java.util.List<Integer>> result) {
        result.add(new java.util.ArrayList<>(path));
        for (int i = start; i < nums.length; i++) {
            if (i > start && nums[i] == nums[i - 1]) continue;
            path.add(nums[i]);
            backtrack(nums, i + 1, path, result);
            path.remove(path.size() - 1);
        }
    }
}