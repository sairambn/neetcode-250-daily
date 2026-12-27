#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int twoBack = 0, oneBack = 0;
        for (int value : nums) {
            int current = max(oneBack, twoBack + value);
            twoBack = oneBack; oneBack = current;
        }
        return oneBack;
    }
};