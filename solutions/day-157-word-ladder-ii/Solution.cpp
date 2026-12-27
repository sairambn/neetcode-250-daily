#include <bits/stdc++.h>
using namespace std;

class Solution {
    void build(const string& word, const string& begin,
               unordered_map<string, vector<string>>& parents,
               vector<string>& path, vector<vector<string>>& result) {
        path.push_back(word);
        if (word == begin) {
            vector<string> answer = path;
            reverse(answer.begin(), answer.end());
            result.push_back(answer);
        } else {
            for (const string& p : parents[word]) build(p, begin, parents, path, result);
        }
        path.pop_back();
    }
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());
        if (!words.count(endWord)) return {};
        words.erase(beginWord);
        unordered_map<string, vector<string>> parents;
        unordered_set<string> frontier{beginWord};
        bool found = false;
        while (!frontier.empty() && !found) {
            unordered_set<string> next;
            for (const string& word : frontier) {
                string candidate = word;
                for (int i = 0; i < (int)word.size(); ++i) {
                    char old = candidate[i];
                    for (char c = 'a'; c <= 'z'; ++c) {
                        candidate[i] = c;
                        if (words.count(candidate)) {
                            parents[candidate].push_back(word);
                            next.insert(candidate);
                            if (candidate == endWord) found = true;
                        }
                    }
                    candidate[i] = old;
                }
            }
            for (const string& w : next) words.erase(w);
            frontier = move(next);
        }
        vector<vector<string>> result;
        if (found) {
            vector<string> path;
            build(endWord, beginWord, parents, path, result);
        }
        return result;
    }
};