#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maximum = nums[0], minimum = nums[0], answer = nums[0];
        for (int i = 1; i < (int)nums.size(); ++i) {
            int value = nums[i];
            if (value < 0) swap(maximum, minimum);
            maximum = max(value, maximum * value);
            minimum = min(value, minimum * value);
            answer = max(answer, maximum);
        }
        return answer;
    }
};