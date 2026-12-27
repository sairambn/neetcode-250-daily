#include <bits/stdc++.h>
using namespace std;
class DetectSquares {
    vector<vector<int>> freq;
    unordered_map<int, vector<int>> byY;
public:
    DetectSquares() : freq(1001, vector<int>(1001, 0)) {}
    void add(vector<int> point) {
        int x = point[0], y = point[1];
        if (freq[x][y] == 0) byY[y].push_back(x);
        ++freq[x][y];
    }
    int count(vector<int> point) {
        int x = point[0], y = point[1], answer = 0;
        for (int x2 : byY[y]) {
            if (x2 == x) continue;
            int side = abs(x2 - x);
            if (y + side <= 1000)
                answer += freq[x2][y] * freq[x][y + side] * freq[x2][y + side];
            if (y - side >= 0)
                answer += freq[x2][y] * freq[x][y - side] * freq[x2][y - side];
        }
        return answer;
    }
};