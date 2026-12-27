class Solution {
    private static class TrieNode {
        java.util.Map<Character, TrieNode> children = new java.util.HashMap<>();
        String word;
    }
    private final int[][] DIRS = {{1,0},{-1,0},{0,1},{0,-1}};
    public java.util.List<String> findWords(char[][] board, String[] words) {
        TrieNode root = new TrieNode();
        for (String word : words) {
            TrieNode node = root;
            for (char c : word.toCharArray())
                node = node.children.computeIfAbsent(c, x -> new TrieNode());
            node.word = word;
        }
        java.util.List<String> result = new java.util.ArrayList<>();
        for (int r = 0; r < board.length; r++)
            for (int c = 0; c < board[0].length; c++)
                dfs(board, r, c, root, result);
        return result;
    }
    private void dfs(char[][] board, int r, int c, TrieNode parent,
                     java.util.List<String> result) {
        char ch = board[r][c];
        TrieNode node = parent.children.get(ch);
        if (node == null) return;
        if (node.word != null) { result.add(node.word); node.word = null; }
        board[r][c] = '#';
        for (int[] d : DIRS) {
            int nr = r + d[0], nc = c + d[1];
            if (nr >= 0 && nr < board.length && nc >= 0 && nc < board[0].length
                && board[nr][nc] != '#') dfs(board, nr, nc, node, result);
        }
        board[r][c] = ch;
        if (node.children.isEmpty() && node.word == null) parent.children.remove(ch);
    }
}