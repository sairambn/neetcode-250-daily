#include <bits/stdc++.h>
using namespace std;

class Solution {
    int nextValue(int value) {
        int sum = 0;
        while (value) {
            int digit = value % 10;
            sum += digit * digit;
            value /= 10;
        }
        return sum;
    }
public:
    bool isHappy(int n) {
        int slow = n, fast = nextValue(n);
        while (fast != 1 && slow != fast) {
            slow = nextValue(slow);
            fast = nextValue(nextValue(fast));
        }
        return fast == 1;
    }
};