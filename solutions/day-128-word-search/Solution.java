class Solution {
    private int rows, cols;
    public boolean exist(char[][] board, String word) {
        rows = board.length; cols = board[0].length;
        if (word.length() > rows * cols) return false;
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++)
                if (dfs(board, word, r, c, 0)) return true;
        return false;
    }
    private boolean dfs(char[][] board, String word, int r, int c, int i) {
        if (i == word.length()) return true;
        if (r < 0 || r >= rows || c < 0 || c >= cols || board[r][c] != word.charAt(i))
            return false;
        char saved = board[r][c];
        board[r][c] = '\0';
        boolean found = dfs(board, word, r + 1, c, i + 1)
            || dfs(board, word, r - 1, c, i + 1)
            || dfs(board, word, r, c + 1, i + 1)
            || dfs(board, word, r, c - 1, i + 1);
        board[r][c] = saved;
        return found;
    }
}