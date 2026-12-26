#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> preorderTraversal(TreeNode*root){vector<int>o;if(!root)return o;stack<TreeNode*>s;s.push(root);while(!s.empty()){auto n=s.top();s.pop();o.push_back(n->val);if(n->right)s.push(n->right);if(n->left)s.push(n->left);}return o;}
};