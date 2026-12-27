#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<string, priority_queue<string, vector<string>, greater<string>>> graph;
    vector<string> route;
    void visit(const string& airport) {
        auto& next = graph[airport];
        while (!next.empty()) {
            string destination = next.top(); next.pop();
            visit(destination);
        }
        route.push_back(airport);
    }
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        graph.clear(); route.clear();
        for (auto& ticket : tickets) graph[ticket[0]].push(ticket[1]);
        visit("JFK");
        reverse(route.begin(), route.end());
        return route;
    }
};