#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<pair<int, int>> pairs;
        for (int i = 0; i < (int)nums1.size(); ++i)
            pairs.push_back({nums2[i], nums1[i]});
        sort(pairs.rbegin(), pairs.rend());
        priority_queue<int, vector<int>, greater<int>> heap;
        long long sum = 0, answer = 0;
        for (auto [minimum, value] : pairs) {
            heap.push(value); sum += value;
            if ((int)heap.size() > k) { sum -= heap.top(); heap.pop(); }
            if ((int)heap.size() == k) answer = max(answer, sum * minimum);
        }
        return answer;
    }
};