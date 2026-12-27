#include <bits/stdc++.h>
using namespace std;

class Solution {
    void backtrack(const string& s, int index, vector<string>& parts, vector<string>& result) {
        int remaining = s.size() - index, slots = 4 - parts.size();
        if (remaining < slots || remaining > 3 * slots) return;
        if (slots == 0) {
            if (index == (int)s.size()) {
                string address;
                for (int i = 0; i < 4; ++i) {
                    if (i) address += '.';
                    address += parts[i];
                }
                result.push_back(address);
            }
            return;
        }
        for (int len = 1; len <= 3 && index + len <= (int)s.size(); ++len) {
            string part = s.substr(index, len);
            if (len > 1 && part[0] == '0') break;
            if (stoi(part) > 255) break;
            parts.push_back(part);
            backtrack(s, index + len, parts, result);
            parts.pop_back();
        }
    }
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> result, parts;
        backtrack(s, 0, parts, result);
        return result;
    }
};