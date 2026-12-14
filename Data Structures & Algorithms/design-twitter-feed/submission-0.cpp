class Twitter {
public:
    vector<vector<pair<int, int>>> tweet;
    vector<set<int>> follows;
    int time;

    Twitter() {
        tweet.resize(501);
        follows.resize(501);
        time = 0;
    }

    void postTweet(int userId, int tweetId) {
        tweet[userId].push_back({time++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>> pq;
        vector<int> res;

        for(int i = 0; i < tweet[userId].size(); i++){
            pq.push(tweet[userId][i]);
        }

        for(int followeeId : follows[userId]){
            for(int j = 0; j < tweet[followeeId].size(); j++){
                pq.push(tweet[followeeId][j]);
            }
        }

        while(!pq.empty() && res.size() < 10){
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }

    void follow(int followerId, int followeeId) {
        if(followerId != followeeId)
            follows[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};