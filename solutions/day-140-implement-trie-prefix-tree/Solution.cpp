#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        Node* children[26]{};
        bool word = false;
    };
    Node* root;
    Node* find(const string& text) {
        Node* node = root;
        for (char c : text) {
            node = node->children[c - 'a'];
            if (!node) return nullptr;
        }
        return node;
    }
public:
    Trie() : root(new Node()) {}
    void insert(string word) {
        Node* node = root;
        for (char c : word) {
            int i = c - 'a';
            if (!node->children[i]) node->children[i] = new Node();
            node = node->children[i];
        }
        node->word = true;
    }
    bool search(string word) {
        Node* node = find(word);
        return node && node->word;
    }
    bool startsWith(string prefix) {
        return find(prefix) != nullptr;
    }
};