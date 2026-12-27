#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);
        for (auto& edge : prerequisites) {
            graph[edge[1]].push_back(edge[0]);
            ++indegree[edge[0]];
        }
        queue<int> q;
        for (int i = 0; i < numCourses; ++i) if (!indegree[i]) q.push(i);
        vector<int> order;
        while (!q.empty()) {
            int node = q.front(); q.pop(); order.push_back(node);
            for (int next : graph[node]) if (--indegree[next] == 0) q.push(next);
        }
        return order.size() == (size_t)numCourses ? order : vector<int>{};
    }
};