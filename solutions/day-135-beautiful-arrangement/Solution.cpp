#include <bits/stdc++.h>
using namespace std;

class Solution {
    int n;
    vector<int> memo;
    int dp(int mask) {
        if (mask == (1 << n) - 1) return 1;
        int& answer = memo[mask];
        if (answer != -1) return answer;
        int position = __builtin_popcount((unsigned)mask) + 1;
        answer = 0;
        for (int value = 1; value <= n; ++value) {
            int bit = 1 << (value - 1);
            if (!(mask & bit) && (value % position == 0 || position % value == 0))
                answer += dp(mask | bit);
        }
        return answer;
    }
public:
    int countArrangement(int n) {
        this->n = n;
        memo.assign(1 << n, -1);
        return dp(0);
    }
};