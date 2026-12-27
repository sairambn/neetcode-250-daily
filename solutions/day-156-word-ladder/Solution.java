class Solution {
    public int ladderLength(String beginWord, String endWord, java.util.List<String> wordList) {
        java.util.Set<String> words = new java.util.HashSet<>(wordList);
        if (!words.contains(endWord)) return 0;
        int length = beginWord.length();
        java.util.Map<String, java.util.List<String>> patterns = new java.util.HashMap<>();
        words.add(beginWord);
        for (String word : words) for (int i = 0; i < length; i++) {
            String key = word.substring(0, i) + "*" + word.substring(i + 1);
            patterns.computeIfAbsent(key, x -> new java.util.ArrayList<>()).add(word);
        }
        java.util.Queue<String> q = new java.util.ArrayDeque<>();
        java.util.Map<String, Integer> distance = new java.util.HashMap<>();
        q.offer(beginWord); distance.put(beginWord, 1);
        while (!q.isEmpty()) {
            String word = q.poll();
            int dist = distance.get(word);
            if (word.equals(endWord)) return dist;
            for (int i = 0; i < length; i++) {
                String key = word.substring(0, i) + "*" + word.substring(i + 1);
                for (String next : patterns.getOrDefault(key, java.util.Collections.emptyList())) {
                    if (!distance.containsKey(next)) {
                        distance.put(next, dist + 1);
                        q.offer(next);
                    }
                }
                patterns.getOrDefault(key, java.util.Collections.emptyList()).clear();
            }
        }
        return 0;
    }
}