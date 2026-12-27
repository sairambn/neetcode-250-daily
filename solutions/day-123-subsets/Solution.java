class Solution {
    public java.util.List<java.util.List<Integer>> subsets(int[] nums) {
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        backtrack(nums, 0, new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(int[] nums, int index, java.util.List<Integer> current,
                           java.util.List<java.util.List<Integer>> result) {
        if (index == nums.length) {
            result.add(new java.util.ArrayList<>(current));
            return;
        }
        current.add(nums[index]);
        backtrack(nums, index + 1, current, result);
        current.remove(current.size() - 1);
        backtrack(nums, index + 1, current, result);
    }
}