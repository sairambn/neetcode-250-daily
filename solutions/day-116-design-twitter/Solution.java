class Twitter {
    private static class Tweet {
        int id, time;
        Tweet(int id, int time) { this.id = id; this.time = time; }
    }
    private static class Cursor {
        int user, index, time, tweet;
        Cursor(int user, int index, Tweet t) {
            this.user = user; this.index = index; this.time = t.time; this.tweet = t.id;
        }
    }
    private int time = 0;
    private final java.util.Map<Integer, java.util.List<Tweet>> tweets = new java.util.HashMap<>();
    private final java.util.Map<Integer, java.util.Set<Integer>> following = new java.util.HashMap<>();

    public void postTweet(int userId, int tweetId) {
        tweets.computeIfAbsent(userId, x -> new java.util.ArrayList<>()).add(new Tweet(tweetId, ++time));
    }
    public java.util.List<Integer> getNewsFeed(int userId) {
        java.util.Set<Integer> users = new java.util.HashSet<>(following.getOrDefault(userId, java.util.Collections.emptySet()));
        users.add(userId);
        java.util.PriorityQueue<Cursor> heap =
            new java.util.PriorityQueue<>((a, b) -> Integer.compare(b.time, a.time));
        for (int user : users) {
            java.util.List<Tweet> list = tweets.get(user);
            if (list != null && !list.isEmpty()) {
                int i = list.size() - 1;
                heap.offer(new Cursor(user, i, list.get(i)));
            }
        }
        java.util.List<Integer> feed = new java.util.ArrayList<>();
        while (!heap.isEmpty() && feed.size() < 10) {
            Cursor c = heap.poll();
            feed.add(c.tweet);
            int next = c.index - 1;
            java.util.List<Tweet> list = tweets.get(c.user);
            if (next >= 0) heap.offer(new Cursor(c.user, next, list.get(next)));
        }
        return feed;
    }
    public void follow(int followerId, int followeeId) {
        if (followerId != followeeId)
            following.computeIfAbsent(followerId, x -> new java.util.HashSet<>()).add(followeeId);
    }
    public void unfollow(int followerId, int followeeId) {
        java.util.Set<Integer> set = following.get(followerId);
        if (set != null) set.remove(followeeId);
    }
}