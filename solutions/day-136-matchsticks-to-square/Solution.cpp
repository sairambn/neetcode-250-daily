#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool backtrack(vector<int>& a, int index, vector<int>& sides, int target) {
        if (index == (int)a.size()) return true;
        for (int i = 0; i < 4; ++i) {
            if (sides[i] + a[index] > target) continue;
            bool duplicate = false;
            for (int j = 0; j < i; ++j) if (sides[j] == sides[i]) duplicate = true;
            if (duplicate) continue;
            sides[i] += a[index];
            if (backtrack(a, index + 1, sides, target)) return true;
            sides[i] -= a[index];
            if (sides[i] == 0) break;
        }
        return false;
    }
public:
    bool makesquare(vector<int>& matchsticks) {
        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        if (sum % 4) return false;
        sort(matchsticks.rbegin(), matchsticks.rend());
        if (!matchsticks.empty() && matchsticks[0] > sum / 4) return false;
        vector<int> sides(4, 0);
        return backtrack(matchsticks, 0, sides, sum / 4);
    }
};