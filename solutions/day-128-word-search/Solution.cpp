class Solution {
    bool dfs(vector<vector<char>>& board, const string& word, int r, int c, int i) {
        if (i == (int)word.size()) return true;
        if (r < 0 || r >= (int)board.size() || c < 0 || c >= (int)board[0].size()
            || board[r][c] != word[i]) return false;
        char saved = board[r][c];
        board[r][c] = '\0';
        bool found = dfs(board, word, r + 1, c, i + 1)
            || dfs(board, word, r - 1, c, i + 1)
            || dfs(board, word, r, c + 1, i + 1)
            || dfs(board, word, r, c - 1, i + 1);
        board[r][c] = saved;
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        if (word.size() > board.size() * board[0].size()) return false;
        for (int r = 0; r < (int)board.size(); ++r)
            for (int c = 0; c < (int)board[0].size(); ++c)
                if (dfs(board, word, r, c, 0)) return true;
        return false;
    }
};