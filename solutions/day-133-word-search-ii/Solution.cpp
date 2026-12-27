#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct TrieNode {
        unordered_map<char, TrieNode*> next;
        string word;
    };
    void dfs(vector<vector<char>>& board, int r, int c, TrieNode* parent,
             vector<string>& result) {
        char ch = board[r][c];
        auto it = parent->next.find(ch);
        if (it == parent->next.end()) return;
        TrieNode* node = it->second;
        if (!node->word.empty()) { result.push_back(node->word); node->word.clear(); }
        board[r][c] = '#';
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < (int)board.size() && nc >= 0 && nc < (int)board[0].size()
                && board[nr][nc] != '#') dfs(board, nr, nc, node, result);
        }
        board[r][c] = ch;
        if (node->next.empty() && node->word.empty()) parent->next.erase(ch);
    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode root;
        for (const string& word : words) {
            TrieNode* node = &root;
            for (char c : word) {
                if (!node->next.count(c)) node->next[c] = new TrieNode();
                node = node->next[c];
            }
            node->word = word;
        }
        vector<string> result;
        for (int r = 0; r < (int)board.size(); ++r)
            for (int c = 0; c < (int)board[0].size(); ++c)
                dfs(board, r, c, &root, result);
        return result;
    }
};