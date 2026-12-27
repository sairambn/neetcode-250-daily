class Solution {
    public java.util.List<java.util.List<Integer>> combinationSum2(int[] candidates, int target) {
        java.util.Arrays.sort(candidates);
        java.util.List<java.util.List<Integer>> result = new java.util.ArrayList<>();
        backtrack(candidates, 0, target, new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(int[] a, int start, int remaining, java.util.List<Integer> path,
                           java.util.List<java.util.List<Integer>> result) {
        if (remaining == 0) { result.add(new java.util.ArrayList<>(path)); return; }
        for (int i = start; i < a.length && a[i] <= remaining; i++) {
            if (i > start && a[i] == a[i - 1]) continue;
            path.add(a[i]);
            backtrack(a, i + 1, remaining - a[i], path, result);
            path.remove(path.size() - 1);
        }
    }
}