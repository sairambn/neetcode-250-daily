class WordDictionary {
    private static class Node {
        Node[] children = new Node[26];
        boolean word;
    }
    private final Node root = new Node();
    public WordDictionary() {}
    public void addWord(String word) {
        Node node = root;
        for (char c : word.toCharArray()) {
            int i = c - 'a';
            if (node.children[i] == null) node.children[i] = new Node();
            node = node.children[i];
        }
        node.word = true;
    }
    public boolean search(String word) {
        return dfs(word, 0, root);
    }
    private boolean dfs(String word, int index, Node node) {
        if (index == word.length()) return node.word;
        char c = word.charAt(index);
        if (c == '.') {
            for (Node child : node.children)
                if (child != null && dfs(word, index + 1, child)) return true;
            return false;
        }
        Node child = node.children[c - 'a'];
        return child != null && dfs(word, index + 1, child);
    }
}