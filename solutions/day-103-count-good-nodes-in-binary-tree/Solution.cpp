#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dfs(TreeNode* node, int pathMax) {
        if (!node) return 0;
        int good = node->val >= pathMax;
        int nextMax = max(pathMax, node->val);
        return good + dfs(node->left, nextMax) + dfs(node->right, nextMax);
    }
public:
    int goodNodes(TreeNode* root) {
        return dfs(root, INT_MIN);
    }
};