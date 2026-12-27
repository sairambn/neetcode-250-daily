class Solution {
    public java.util.List<java.util.List<String>> partition(String s) {
        java.util.List<java.util.List<String>> result = new java.util.ArrayList<>();
        backtrack(s, 0, new java.util.ArrayList<>(), result);
        return result;
    }
    private void backtrack(String s, int start, java.util.List<String> path,
                           java.util.List<java.util.List<String>> result) {
        if (start == s.length()) {
            result.add(new java.util.ArrayList<>(path));
            return;
        }
        for (int end = start; end < s.length(); end++) {
            if (isPalindrome(s, start, end)) {
                path.add(s.substring(start, end + 1));
                backtrack(s, end + 1, path, result);
                path.remove(path.size() - 1);
            }
        }
    }
    private boolean isPalindrome(String s, int l, int r) {
        while (l < r) if (s.charAt(l++) != s.charAt(r--)) return false;
        return true;
    }
}