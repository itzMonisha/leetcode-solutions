class Twitter {
private:
    long long timer;
    // userId -> list of {timestamp, tweetId} in chronological order
    unordered_map<int, vector<pair<long long, int>>> tweets;
    // followerId -> set of followeeIds
    unordered_map<int, unordered_set<int>> following;

public:
    Twitter() : timer(0) {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        // Max-heap storing {timestamp, tweetId, ownerId, indexInOwnerTweets}
        using Node = tuple<long long, int, int, int>;
        priority_queue<Node> maxHeap;

        unordered_set<int> sources = following[userId];
        sources.insert(userId); // Include user's own tweets

        for (int uid : sources) {
            auto& userTweets = tweets[uid];
            if (!userTweets.empty()) {
                int lastIdx = static_cast<int>(userTweets.size()) - 1;
                maxHeap.push({userTweets[lastIdx].first, userTweets[lastIdx].second, uid, lastIdx});
            }
        }

        vector<int> feed;
        while (!maxHeap.empty() && feed.size() < 10) {
            auto [ts, tweetId, uid, idx] = maxHeap.top();
            maxHeap.pop();

            feed.push_back(tweetId);

            if (idx > 0) {
                int prevIdx = idx - 1;
                auto& userTweets = tweets[uid];
                maxHeap.push({userTweets[prevIdx].first, userTweets[prevIdx].second, uid, prevIdx});
            }
        }

        return feed;
    }

    void follow(int followerId, int followeeId) {
        if (followerId == followeeId) return;
        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};