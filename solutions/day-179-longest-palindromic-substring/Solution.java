class Solution {
    public String longestPalindrome(String s) {
        int start = 0, end = 0;
        for (int center = 0; center < s.length(); center++) {
            int[] odd = expand(s, center, center);
            int[] even = expand(s, center, center + 1);
            if (odd[1] - odd[0] > end - start) { start = odd[0]; end = odd[1]; }
            if (even[1] - even[0] > end - start) { start = even[0]; end = even[1]; }
        }
        return s.substring(start, end + 1);
    }
    private int[] expand(String s, int left, int right) {
        while (left >= 0 && right < s.length() && s.charAt(left) == s.charAt(right)) {
            left--; right++;
        }
        return new int[]{left + 1, right - 1};
    }
}