#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = INT_MIN / 2, sold = INT_MIN / 2, rest = 0;
        for (int price : prices) {
            int oldHold = hold;
            hold = max(hold, rest - price);
            rest = max(rest, sold);
            sold = oldHold + price;
        }
        return max(rest, sold);
    }
};