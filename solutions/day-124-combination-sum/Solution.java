class Solution {
    public java.util.List<java.util.List<Integer>> combinationSum(int[] candidates, int target) {
        java.util.Arrays.sort(candidates);
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        backtrack(candidates, 0, target, new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(int[] a, int start, int remaining, java.util.List<Integer> current,
                           java.util.List<java.util.List<Integer>> result) {
        if (remaining == 0) { result.add(new java.util.ArrayList<>(current)); return; }
        for (int i = start; i < a.length && a[i] <= remaining; i++) {
            current.add(a[i]);
            backtrack(a, i, remaining - a[i], current, result);
            current.remove(current.size() - 1);
        }
    }
}