#include <bits/stdc++.h>
using namespace std;

class Solution {
    int find(vector<int>& p, int x) { return p[x] == x ? x : p[x] = find(p, p[x]); }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if ((int)edges.size() != n - 1) return false;
        vector<int> p(n); iota(p.begin(), p.end(), 0);
        for (auto& e : edges) {
            int a = find(p, e[0]), b = find(p, e[1]);
            if (a == b) return false;
            p[a] = b;
        }
        return true;
    }
};