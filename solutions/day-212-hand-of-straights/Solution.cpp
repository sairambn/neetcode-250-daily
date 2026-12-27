#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize) return false;
        map<int, int> count;
        for (int card : hand) ++count[card];
        while (!count.empty()) {
            int start = count.begin()->first;
            int groups = count.begin()->second;
            for (int value = start; value < start + groupSize; ++value) {
                auto it = count.find(value);
                if (it == count.end() || it->second < groups) return false;
                it->second -= groups;
                if (it->second == 0) count.erase(it);
            }
        }
        return true;
    }
};