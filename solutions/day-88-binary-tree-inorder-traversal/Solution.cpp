#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> inorderTraversal(TreeNode*root){vector<int>o;stack<TreeNode*>s;auto c=root;while(c||!s.empty()){while(c){s.push(c);c=c->left;}c=s.top();s.pop();o.push_back(c->val);c=c->right;}return o;}
};