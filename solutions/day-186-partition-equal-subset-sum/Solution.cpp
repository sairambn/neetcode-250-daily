#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (total % 2) return false;
        int target = total / 2;
        vector<bool> dp(target + 1, false);
        dp[0] = true;
        for (int value : nums)
            for (int current = target; current >= value; --current)
                dp[current] = dp[current] || dp[current - value];
        return dp[target];
    }
};