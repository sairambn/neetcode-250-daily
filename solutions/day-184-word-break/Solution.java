class Solution {
    public boolean wordBreak(String s, java.util.List<String> wordDict) {
        java.util.Set<String> words = new java.util.HashSet<>(wordDict);
        int maxLen = 0;
        for (String word : words) maxLen = Math.max(maxLen, word.length());
        boolean[] dp = new boolean[s.length() + 1];
        dp[0] = true;
        for (int end = 1; end <= s.length(); end++) {
            for (int start = Math.max(0, end - maxLen); start < end; start++) {
                if (dp[start] && words.contains(s.substring(start, end))) {
                    dp[end] = true; break;
                }
            }
        }
        return dp[s.length()];
    }
}