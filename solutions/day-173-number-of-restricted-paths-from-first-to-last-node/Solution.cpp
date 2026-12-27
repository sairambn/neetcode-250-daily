#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        const long long INF = LLONG_MAX;
        vector<vector<pair<int,int>>> graph(n + 1);
        for (auto& e : edges) {
            graph[e[0]].push_back({e[1], e[2]});
            graph[e[1]].push_back({e[0], e[2]});
        }
        vector<long long> dist(n + 1, INF);
        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>> pq;
        dist[n] = 0; pq.push({0, n});
        while (!pq.empty()) {
            auto [cost, node] = pq.top(); pq.pop();
            if (cost != dist[node]) continue;
            for (auto [next, weight] : graph[node]) {
                if (cost + weight < dist[next]) {
                    dist[next] = cost + weight;
                    pq.push({dist[next], next});
                }
            }
        }
        vector<int> order(n);
        iota(order.begin(), order.end(), 1);
        sort(order.begin(), order.end(), [&](int a, int b) { return dist[a] < dist[b]; });
        const int MOD = 1'000'000'007;
        vector<int> ways(n + 1, 0); ways[n] = 1;
        for (int node : order) for (auto [next, weight] : graph[node])
            if (dist[next] < dist[node]) ways[node] = (ways[node] + ways[next]) % MOD;
        return ways[1];
    }
};