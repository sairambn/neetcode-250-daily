class Solution {
    public String foreignDictionary(String[] words) {
        java.util.Map<Character, java.util.Set<Character>> graph = new java.util.HashMap<>();
        java.util.Map<Character, Integer> indegree = new java.util.HashMap<>();
        for (String word : words) for (char c : word.toCharArray()) {
            graph.putIfAbsent(c, new java.util.HashSet<>());
            indegree.putIfAbsent(c, 0);
        }
        for (int i = 0; i + 1 < words.length; i++) {
            String a = words[i], b = words[i + 1];
            int len = Math.min(a.length(), b.length()), j = 0;
            while (j < len && a.charAt(j) == b.charAt(j)) j++;
            if (j == len) {
                if (a.length() > b.length()) return "";
            } else {
                char from = a.charAt(j), to = b.charAt(j);
                if (graph.get(from).add(to)) indegree.put(to, indegree.get(to) + 1);
            }
        }
        java.util.Queue<Character> q = new java.util.ArrayDeque<>();
        for (char c : indegree.keySet()) if (indegree.get(c) == 0) q.offer(c);
        StringBuilder order = new StringBuilder();
        while (!q.isEmpty()) {
            char c = q.poll(); order.append(c);
            for (char next : graph.get(c)) {
                indegree.put(next, indegree.get(next) - 1);
                if (indegree.get(next) == 0) q.offer(next);
            }
        }
        return order.length() == graph.size() ? order.toString() : "";
    }
}