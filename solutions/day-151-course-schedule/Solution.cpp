#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);
        for (auto& edge : prerequisites) {
            graph[edge[1]].push_back(edge[0]);
            ++indegree[edge[0]];
        }
        queue<int> q;
        for (int i = 0; i < numCourses; ++i) if (!indegree[i]) q.push(i);
        int done = 0;
        while (!q.empty()) {
            int node = q.front(); q.pop(); ++done;
            for (int next : graph[node]) if (--indegree[next] == 0) q.push(next);
        }
        return done == numCourses;
    }
};