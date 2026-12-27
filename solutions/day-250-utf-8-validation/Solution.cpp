#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validUtf8(vector<int>& data) {
        int remaining = 0;
        for (int value : data) {
            if (remaining == 0) {
                if ((value >> 7) == 0) continue;
                if ((value >> 5) == 0b110) remaining = 1;
                else if ((value >> 4) == 0b1110) remaining = 2;
                else if ((value >> 3) == 0b11110) remaining = 3;
                else return false;
            } else {
                if ((value >> 6) != 0b10) return false;
                --remaining;
            }
        }
        return remaining == 0;
    }
};