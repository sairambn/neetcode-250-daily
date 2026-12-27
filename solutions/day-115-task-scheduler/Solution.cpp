#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26, 0);
        for (char task : tasks) ++count[task - 'A'];
        priority_queue<int> heap;
        for (int value : count) if (value) heap.push(value);
        queue<pair<int, int>> cooling;
        int time = 0;
        while (!heap.empty() || !cooling.empty()) {
            if (!cooling.empty() && cooling.front().first <= time) {
                heap.push(cooling.front().second);
                cooling.pop();
            }
            if (!heap.empty()) {
                int remaining = heap.top() - 1; heap.pop();
                if (remaining) cooling.push({time + n + 1, remaining});
            }
            ++time;
        }
        return time;
    }
};