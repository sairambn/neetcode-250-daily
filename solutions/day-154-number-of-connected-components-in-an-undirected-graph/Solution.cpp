#include <bits/stdc++.h>
using namespace std;

class Solution {
    int find(vector<int>& p, int x) { return p[x] == x ? x : p[x] = find(p, p[x]); }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> p(n), sz(n, 1); iota(p.begin(), p.end(), 0);
        int components = n;
        for (auto& e : edges) {
            int a = find(p, e[0]), b = find(p, e[1]);
            if (a == b) continue;
            if (sz[a] < sz[b]) swap(a, b);
            p[b] = a; sz[a] += sz[b]; --components;
        }
        return components;
    }
};