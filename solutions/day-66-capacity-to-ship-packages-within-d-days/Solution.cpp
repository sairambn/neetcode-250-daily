#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);
        while (left < right) {
            int capacity = left + (right - left) / 2;
            int neededDays = 1, load = 0;
            for (int weight : weights) {
                if (load + weight > capacity) {
                    neededDays++;
                    load = 0;
                }
                load += weight;
            }
            if (neededDays <= days) right = capacity;
            else left = capacity + 1;
        }
        return left;
    }
};
