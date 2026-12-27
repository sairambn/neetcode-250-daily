#include <bits/stdc++.h>
using namespace std;

class WordDictionary {
    struct Node {
        Node* child[26]{};
        bool word = false;
    };
    Node* root = new Node();
    bool dfs(const string& s, int i, Node* node) {
        if (i == (int)s.size()) return node->word;
        if (s[i] == '.') {
            for (Node* next : node->child)
                if (next && dfs(s, i + 1, next)) return true;
            return false;
        }
        Node* next = node->child[s[i] - 'a'];
        return next && dfs(s, i + 1, next);
    }
public:
    WordDictionary() {}
    void addWord(string word) {
        Node* node = root;
        for (char c : word) {
            int i = c - 'a';
            if (!node->child[i]) node->child[i] = new Node();
            node = node->child[i];
        }
        node->word = true;
    }
    bool search(string word) { return dfs(word, 0, root); }
};