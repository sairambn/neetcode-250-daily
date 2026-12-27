#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int twoBack = 0, oneBack = 0;
        for (int value : cost) {
            int current = value + min(oneBack, twoBack);
            twoBack = oneBack; oneBack = current;
        }
        return min(oneBack, twoBack);
    }
};