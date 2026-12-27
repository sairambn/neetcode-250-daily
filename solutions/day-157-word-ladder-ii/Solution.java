class Solution {
    public java.util.List<java.util.List<String>> findLadders(
            String beginWord, String endWord, java.util.List<String> wordList) {
        java.util.Set<String> words = new java.util.HashSet<>(wordList);
        java.util.List<java.util.List<String>> result = new java.util.ArrayList<>();
        if (!words.contains(endWord)) return result;
        words.remove(beginWord);
        java.util.Map<String, java.util.List<String>> parents = new java.util.HashMap<>();
        java.util.Set<String> frontier = new java.util.HashSet<>();
        frontier.add(beginWord);
        boolean found = false;
        while (!frontier.isEmpty() && !found) {
            java.util.Set<String> next = new java.util.HashSet<>();
            for (String word : frontier) {
                char[] chars = word.toCharArray();
                for (int i = 0; i < chars.length; i++) {
                    char old = chars[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        chars[i] = c;
                        String candidate = new String(chars);
                        if (words.contains(candidate)) {
                            parents.computeIfAbsent(candidate, x -> new java.util.ArrayList<>()).add(word);
                            next.add(candidate);
                            if (candidate.equals(endWord)) found = true;
                        }
                    }
                    chars[i] = old;
                }
            }
            words.removeAll(next);
            frontier = next;
        }
        if (found) build(endWord, beginWord, parents, new java.util.ArrayList<>(), result);
        return result;
    }
    private void build(String word, String begin, java.util.Map<String, java.util.List<String>> parents,
                       java.util.List<String> path, java.util.List<java.util.List<String>> result) {
        path.add(word);
        if (word.equals(begin)) {
            java.util.List<String> answer = new java.util.ArrayList<>(path);
            java.util.Collections.reverse(answer);
            result.add(answer);
        } else {
            for (String parent : parents.getOrDefault(word, java.util.Collections.emptyList()))
                build(parent, begin, parents, path, result);
        }
        path.remove(path.size() - 1);
    }
}