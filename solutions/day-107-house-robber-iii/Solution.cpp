#include <bits/stdc++.h>
using namespace std;

class Solution {
    pair<int, int> dfs(TreeNode* node) {
        if (!node) return {0, 0};
        auto left = dfs(node->left), right = dfs(node->right);
        int skip = max(left.first, left.second) + max(right.first, right.second);
        int take = node->val + left.first + right.first;
        return {skip, take};
    }
public:
    int rob(TreeNode* root) {
        auto result = dfs(root);
        return max(result.first, result.second);
    }
};