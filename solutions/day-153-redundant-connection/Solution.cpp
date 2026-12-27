#include <bits/stdc++.h>
using namespace std;

class Solution {
    int find(vector<int>& p, int x) {
        return p[x] == x ? x : p[x] = find(p, p[x]);
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> p(n + 1), sz(n + 1, 1);
        iota(p.begin(), p.end(), 0);
        for (auto& e : edges) {
            int a = find(p, e[0]), b = find(p, e[1]);
            if (a == b) return e;
            if (sz[a] < sz[b]) swap(a, b);
            p[b] = a; sz[a] += sz[b];
        }
        return {};
    }
};