class WordFilter {
    private final java.util.Map<String, Integer> best = new java.util.HashMap<>();
    public WordFilter(String[] words) {
        for (int index = 0; index < words.length; index++) {
            String word = words[index];
            for (int i = 0; i <= word.length(); i++) {
                String suffix = word.substring(i);
                for (int j = 0; j <= word.length(); j++)
                    best.put(suffix + "#" + word.substring(0, j), index);
            }
        }
    }
    public int f(String pref, String suff) {
        return best.getOrDefault(suff + "#" + pref, -1);
    }
}