#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<pair<int, int>> masks;
    int dfs(int index, int used, int length) {
        int best = length;
        for (int i = index; i < (int)masks.size(); ++i) {
            auto [mask, size] = masks[i];
            if ((used & mask) == 0)
                best = max(best, dfs(i + 1, used | mask, length + size));
        }
        return best;
    }
public:
    int maxLength(vector<string>& arr) {
        masks.clear();
        for (const string& word : arr) {
            int mask = 0; bool valid = true;
            for (char c : word) {
                int bit = 1 << (c - 'a');
                if (mask & bit) { valid = false; break; }
                mask |= bit;
            }
            if (valid) masks.push_back({mask, (int)word.size()});
        }
        return dfs(0, 0, 0);
    }
};