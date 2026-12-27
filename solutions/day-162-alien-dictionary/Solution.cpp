#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, unordered_set<char>> graph;
        unordered_map<char, int> indegree;
        for (const string& word : words) for (char c : word) {
            graph[c]; indegree[c] = 0;
        }
        for (int i = 0; i + 1 < (int)words.size(); ++i) {
            const string& a = words[i]; const string& b = words[i + 1];
            int j = 0, len = min(a.size(), b.size());
            while (j < len && a[j] == b[j]) ++j;
            if (j == len) {
                if (a.size() > b.size()) return "";
            } else if (graph[a[j]].insert(b[j]).second) {
                ++indegree[b[j]];
            }
        }
        queue<char> q;
        for (auto [c, degree] : indegree) if (degree == 0) q.push(c);
        string order;
        while (!q.empty()) {
            char c = q.front(); q.pop(); order += c;
            for (char next : graph[c]) if (--indegree[next] == 0) q.push(next);
        }
        return order.size() == graph.size() ? order : "";
    }
};