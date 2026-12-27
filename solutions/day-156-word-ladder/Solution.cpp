#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());
        if (!words.count(endWord)) return 0;
        int L = beginWord.size();
        unordered_map<string, vector<string>> buckets;
        words.insert(beginWord);
        for (const string& word : words) for (int i = 0; i < L; ++i) {
            string key = word;
            key[i] = '*';
            buckets[key].push_back(word);
        }
        queue<pair<string,int>> q;
        unordered_set<string> seen{beginWord};
        q.push({beginWord, 1});
        while (!q.empty()) {
            auto [word, dist] = q.front(); q.pop();
            if (word == endWord) return dist;
            for (int i = 0; i < L; ++i) {
                string key = word; key[i] = '*';
                for (const string& next : buckets[key]) if (seen.insert(next).second)
                    q.push({next, dist + 1});
                buckets[key].clear();
            }
        }
        return 0;
    }
};