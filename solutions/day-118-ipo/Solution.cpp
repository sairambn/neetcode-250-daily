#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        vector<pair<int, int>> projects;
        for (int i = 0; i < (int)profits.size(); ++i)
            projects.push_back({capital[i], profits[i]});
        sort(projects.begin(), projects.end());
        priority_queue<int> available;
        int index = 0, n = projects.size();
        for (int i = 0; i < k; ++i) {
            while (index < n && projects[index].first <= w)
                available.push(projects[index++].second);
            if (available.empty()) break;
            w += available.top(); available.pop();
        }
        return w;
    }
};