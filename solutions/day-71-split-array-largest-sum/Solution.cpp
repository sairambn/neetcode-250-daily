#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;
class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0);
        while (left < right) {
            int limit = left + (right - left) / 2, groups = 1, total = 0;
            for (int x : nums) {
                if (total + x > limit) { ++groups; total = 0; }
                total += x;
            }
            if (groups <= k) right = limit; else left = limit + 1;
        }
        return left;
    }
};