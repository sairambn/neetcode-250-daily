#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        const int INF = 1e9;
        vector<int> dist(n, INF); dist[src] = 0;
        for (int step = 0; step <= k; ++step) {
            vector<int> next = dist;
            for (auto& f : flights)
                if (dist[f[0]] != INF)
                    next[f[1]] = min(next[f[1]], dist[f[0]] + f[2]);
            dist.swap(next);
        }
        return dist[dst] == INF ? -1 : dist[dst];
    }
};