#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<int>> graph, bridges;
    vector<int> disc, low;
    int timer = 0;
    void dfs(int node, int parent) {
        disc[node] = low[node] = timer++;
        for (int next : graph[node]) {
            if (next == parent) continue;
            if (disc[next] == -1) {
                dfs(next, node);
                low[node] = min(low[node], low[next]);
                if (low[next] > disc[node]) bridges.push_back({node, next});
            } else {
                low[node] = min(low[node], disc[next]);
            }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        graph.assign(n, {});
        for (auto& e : connections) {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }
        disc.assign(n, -1); low.assign(n, 0);
        bridges.clear(); timer = 0;
        dfs(0, -1);
        return bridges;
    }
};