class Twitter {
    int timer = 0;
    unordered_map<int, vector<pair<int,int>>> tweets;
    unordered_map<int, unordered_set<int>> following;
public:
    Twitter() {}
    
    void postTweet(int userId, int tweetId) 
    {
        tweets[userId].push_back({timer++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) 
    {
        priority_queue<pair<int,int>> pq;

        for (auto t : tweets[userId]) pq.push(t);
        
        for (int f : following[userId])
        {
            for (auto t : tweets[f]) pq.push(t);
        }

        vector<int> res;
        while(!pq.empty() && res.size() < 10)
        {
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};
