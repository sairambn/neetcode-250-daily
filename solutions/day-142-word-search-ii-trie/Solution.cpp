#include <bits/stdc++.h>
using namespace std;

class Solution {
    struct Node {
        Node* child[26]{};
        string word;
    };
    void dfs(vector<vector<char>>& b, int r, int c, Node* parent, vector<string>& out) {
        char ch = b[r][c];
        Node* node = parent->child[ch - 'a'];
        if (!node) return;
        if (!node->word.empty()) { out.push_back(node->word); node->word.clear(); }
        b[r][c] = '#';
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int i = 0; i < 4; ++i) {
            int nr = r + dr[i], nc = c + dc[i];
            if (nr >= 0 && nr < (int)b.size() && nc >= 0 && nc < (int)b[0].size() && b[nr][nc] != '#')
                dfs(b, nr, nc, node, out);
        }
        b[r][c] = ch;
        bool empty = node->word.empty();
        for (Node* child : node->child) if (child) empty = false;
        if (empty) parent->child[ch - 'a'] = nullptr;
    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        Node root;
        for (const string& word : words) {
            Node* node = &root;
            for (char c : word) {
                int i = c - 'a';
                if (!node->child[i]) node->child[i] = new Node();
                node = node->child[i];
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