#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        if (nums.empty()) return 0;
        int maximum = *max_element(nums.begin(), nums.end());
        vector<int> points(maximum + 1, 0);
        for (int x : nums) points[x] += x;
        int twoBack = 0, oneBack = 0;
        for (int value : points) {
            int current = max(oneBack, twoBack + value);
            twoBack = oneBack; oneBack = current;
        }
        return oneBack;
    }
};