class Solution {
    public int minDistance(String word1, String word2) {
        if (word2.length() > word1.length()) { String t = word1; word1 = word2; word2 = t; }
        int[] dp = new int[word2.length() + 1];
        for (int j = 0; j <= word2.length(); j++) dp[j] = j;
        for (int i = 1; i <= word1.length(); i++) {
            int diagonal = dp[0]; dp[0] = i;
            for (int j = 1; j <= word2.length(); j++) {
                int old = dp[j];
                if (word1.charAt(i - 1) == word2.charAt(j - 1)) dp[j] = diagonal;
                else dp[j] = 1 + Math.min(diagonal, Math.min(dp[j], dp[j - 1]));
                diagonal = old;
            }
        }
        return dp[word2.length()];
    }
}