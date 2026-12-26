#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

class TimeMap {
    unordered_map<string, vector<pair<int, string>>> store;
public:
    void set(string key, string value, int timestamp) {
        store[key].push_back({timestamp, value});
    }
    string get(string key, int timestamp) {
        auto it = store.find(key);
        if (it == store.end()) return "";
        const auto& v = it->second;
        int l = 0, r = (int)v.size() - 1, ans = -1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (v[m].first <= timestamp) { ans = m; l = m + 1; }
            else r = m - 1;
        }
        return ans == -1 ? "" : v[ans].second;
    }
};