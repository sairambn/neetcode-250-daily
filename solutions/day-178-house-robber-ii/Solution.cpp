#include <bits/stdc++.h>
using namespace std;

class Solution {
    int robRange(vector<int>& nums, int left, int right) {
        int twoBack = 0, oneBack = 0;
        for (int i = left; i <= right; ++i) {
            int current = max(oneBack, twoBack + nums[i]);
            twoBack = oneBack; oneBack = current;
        }
        return oneBack;
    }
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];
        return max(robRange(nums, 0, nums.size() - 2),
                   robRange(nums, 1, nums.size() - 1));
    }
};