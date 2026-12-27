import heapq
from collections import defaultdict

class Twitter:
    def __init__(self):
        self.time = 0
        self.tweets = defaultdict(list)
        self.following = defaultdict(set)

    def postTweet(self, userId: int, tweetId: int) -> None:
        self.time += 1
        self.tweets[userId].append((self.time, tweetId))

    def getNewsFeed(self, userId: int) -> list[int]:
        users = self.following[userId] | {userId}
        heap = []
        for user in users:
            if self.tweets[user]:
                index = len(self.tweets[user]) - 1
                timestamp, tweet = self.tweets[user][index]
                heapq.heappush(heap, (-timestamp, tweet, user, index))
        feed = []
        while heap and len(feed) < 10:
            _, tweet, user, index = heapq.heappop(heap)
            feed.append(tweet)
            index -= 1
            if index >= 0:
                timestamp, older_tweet = self.tweets[user][index]
                heapq.heappush(heap, (-timestamp, older_tweet, user, index))
        return feed

    def follow(self, followerId: int, followeeId: int) -> None:
        if followerId != followeeId:
            self.following[followerId].add(followeeId)

    def unfollow(self, followerId: int, followeeId: int) -> None:
        self.following[followerId].discard(followeeId)
