#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1, right = *max_element(piles.begin(), piles.end());
        while (left < right) {
            int speed = left + (right - left) / 2;
            long long hours = 0;
            for (int pile : piles) hours += (pile + speed - 1LL) / speed;
            if (hours <= h) right = speed;
            else left = speed + 1;
        }
        return left;
    }
};
