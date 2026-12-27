class Solution {
    private static class TrieNode {
        TrieNode[] children = new TrieNode[26];
        String word;
    }
    public java.util.List<String> findWords(char[][] board, String[] words) {
        TrieNode root = new TrieNode();
        for (String word : words) {
            TrieNode node = root;
            for (char c : word.toCharArray()) {
                int i = c - 'a';
                if (node.children[i] == null) node.children[i] = new TrieNode();
                node = node.children[i];
            }
            node.word = word;
        }
        java.util.List<String> result = new java.util.ArrayList<>();
        for (int r = 0; r < board.length; r++)
            for (int c = 0; c < board[0].length; c++)
                dfs(board, r, c, root, result);
        return result;
    }
    private void dfs(char[][] b, int r, int c, TrieNode parent, java.util.List<String> out) {
        char ch = b[r][c];
        TrieNode node = parent.children[ch - 'a'];
        if (node == null) return;
        if (node.word != null) { out.add(node.word); node.word = null; }
        b[r][c] = '#';
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i], nc = c + dc[i];
            if (nr >= 0 && nr < b.length && nc >= 0 && nc < b[0].length && b[nr][nc] != '#')
                dfs(b, nr, nc, node, out);
        }
        b[r][c] = ch;
        boolean empty = node.word == null;
        for (TrieNode child : node.children) if (child != null) empty = false;
        if (empty) parent.children[ch - 'a'] = null;
    }
}