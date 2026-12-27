class Trie {
    private static class Node {
        Node[] children = new Node[26];
        boolean word;
    }
    private final Node root = new Node();
    public Trie() {}
    public void insert(String word) {
        Node node = root;
        for (char c : word.toCharArray()) {
            int i = c - 'a';
            if (node.children[i] == null) node.children[i] = new Node();
            node = node.children[i];
        }
        node.word = true;
    }
    public boolean search(String word) {
        Node node = find(word);
        return node != null && node.word;
    }
    public boolean startsWith(String prefix) {
        return find(prefix) != null;
    }
    private Node find(String text) {
        Node node = root;
        for (char c : text.toCharArray()) {
            node = node.children[c - 'a'];
            if (node == null) return null;
        }
        return node;
    }
}