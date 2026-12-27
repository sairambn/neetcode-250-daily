#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](const auto& a, const auto& b) {
            return a[1] > b[1];
        });
        int units = 0;
        for (auto& type : boxTypes) {
            int take = min(type[0], truckSize);
            units += take * type[1];
            truckSize -= take;
            if (truckSize == 0) break;
        }
        return units;
    }
};