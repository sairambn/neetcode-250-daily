#include <bits/stdc++.h>
using namespace std;

class WordFilter {
    unordered_map<string, int> best;
public:
    WordFilter(vector<string>& words) {
        for (int index = 0; index < (int)words.size(); ++index) {
            const string& word = words[index];
            for (int i = 0; i <= (int)word.size(); ++i) {
                string suffix = word.substr(i);
                for (int j = 0; j <= (int)word.size(); ++j)
                    best[suffix + "#" + word.substr(0, j)] = index;
            }
        }
    }
    int f(string pref, string suff) {
        auto it = best.find(suff + "#" + pref);
        return it == best.end() ? -1 : it->second;
    }
};