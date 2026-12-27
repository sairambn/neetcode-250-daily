#include <bits/stdc++.h>
using namespace std;

class Codec {
public:
    string serialize(TreeNode* root) {
        if (!root) return "";
        string out;
        queue<TreeNode*> q; q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front(); q.pop();
            if (!out.empty()) out += ",";
            if (!node) {
                out += "#";
            } else {
                out += to_string(node->val);
                q.push(node->left);
                q.push(node->right);
            }
        }
        return out;
    }

    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;
        stringstream ss(data);
        string token;
        getline(ss, token, ',');
        TreeNode* root = new TreeNode(stoi(token));
        queue<TreeNode*> q; q.push(root);
        while (!q.empty() && getline(ss, token, ',')) {
            TreeNode* node = q.front(); q.pop();
            if (token != "#") {
                node->left = new TreeNode(stoi(token));
                q.push(node->left);
            }
            if (!getline(ss, token, ',')) break;
            if (token != "#") {
                node->right = new TreeNode(stoi(token));
                q.push(node->right);
            }
        }
        return root;
    }
};