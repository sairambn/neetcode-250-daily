#include <bits/stdc++.h>
using namespace std;

class Twitter {
    struct Tweet { int id, time; };
    struct Cursor { int user, index, time, tweet; };
    struct Compare {
        bool operator()(const Cursor& a, const Cursor& b) const { return a.time < b.time; }
    };
    int time = 0;
    unordered_map<int, vector<Tweet>> tweets;
    unordered_map<int, unordered_set<int>> following;
public:
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({tweetId, ++time});
    }
    vector<int> getNewsFeed(int userId) {
        unordered_set<int> users = following[userId];
        users.insert(userId);
        priority_queue<Cursor, vector<Cursor>, Compare> heap;
        for (int user : users) {
            auto& list = tweets[user];
            if (!list.empty()) {
                int i = (int)list.size() - 1;
                heap.push({user, i, list[i].time, list[i].id});
            }
        }
        vector<int> feed;
        while (!heap.empty() && feed.size() < 10) {
            Cursor c = heap.top(); heap.pop();
            feed.push_back(c.tweet);
            int next = c.index - 1;
            auto& list = tweets[c.user];
            if (next >= 0) heap.push({c.user, next, list[next].time, list[next].id});
        }
        return feed;
    }
    void follow(int followerId, int followeeId) {
        if (followerId != followeeId) following[followerId].insert(followeeId);
    }
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};