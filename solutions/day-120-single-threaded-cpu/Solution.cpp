#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();
        vector<array<long long, 3>> ordered;
        for (int i = 0; i < n; ++i)
            ordered.push_back({tasks[i][0], tasks[i][1], i});
        sort(ordered.begin(), ordered.end());
        using Task = pair<long long, int>;
        priority_queue<Task, vector<Task>, greater<Task>> available;
        vector<int> result;
        long long time = 0;
        int index = 0;
        while ((int)result.size() < n) {
            if (available.empty() && index < n && time < ordered[index][0])
                time = ordered[index][0];
            while (index < n && ordered[index][0] <= time) {
                available.push({ordered[index][1], (int)ordered[index][2]});
                ++index;
            }
            auto [duration, original] = available.top(); available.pop();
            time += duration;
            result.push_back(original);
        }
        return result;
    }
};