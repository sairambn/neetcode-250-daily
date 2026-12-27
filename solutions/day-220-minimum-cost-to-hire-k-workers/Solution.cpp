#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        vector<pair<double, int>> workers;
        for (int i = 0; i < (int)quality.size(); ++i)
            workers.push_back({(double)wage[i] / quality[i], quality[i]});
        sort(workers.begin(), workers.end());
        priority_queue<int> maxHeap;
        long long sum = 0;
        double answer = numeric_limits<double>::infinity();
        for (auto [ratio, q] : workers) {
            maxHeap.push(q); sum += q;
            if ((int)maxHeap.size() > k) { sum -= maxHeap.top(); maxHeap.pop(); }
            if ((int)maxHeap.size() == k) answer = min(answer, sum * ratio);
        }
        return answer;
    }
};