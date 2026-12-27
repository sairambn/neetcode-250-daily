#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> a;
    int target, n;
    unordered_map<long long, bool> memo;
    bool dfs(int mask, int current) {
        if (mask == (1 << n) - 1) return true;
        long long key = (long long)mask * (target + 1) + current;
        if (memo.count(key)) return memo[key];
        for (int i = 0; i < n; ++i) {
            if ((mask & (1 << i)) || current + a[i] > target) continue;
            if (dfs(mask | (1 << i), (current + a[i]) % target))
                return memo[key] = true;
        }
        return memo[key] = false;
    }
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum % k) return false;
        target = sum / k;
        a = nums;
        sort(a.rbegin(), a.rend());
        if (a[0] > target) return false;
        n = a.size(); memo.clear();
        return dfs(0, 0);
    }
};