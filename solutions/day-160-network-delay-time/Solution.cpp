#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> graph(n + 1);
        for (auto& e : times) graph[e[0]].push_back({e[1], e[2]});
        const int INF = INT_MAX;
        vector<int> dist(n + 1, INF);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        dist[k] = 0; pq.push({0, k});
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
        int answer = 0;
        for (int i = 1; i <= n; ++i) {
            if (dist[i] == INF) return -1;
            answer = max(answer, dist[i]);
        }
        return answer;
    }
};