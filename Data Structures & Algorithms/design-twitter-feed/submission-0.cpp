/*

user: 


*/

class Twitter 
{
public:
    Twitter() = default;
    
    void postTweet(int userId, int tweetId) 
    {

        posts[userId].emplace_back(tick, tweetId);
        ++tick;
    
    }
    
    vector<int> getNewsFeed(int userId) 
    {
        
        
        // time, tweetid pairs
        priority_queue<pair<int, int>> feed_queue {};
        
        // time, tweetid
        vector<pair<int, int>> own_user_posts {posts[userId]};

        for (const auto& tweet : own_user_posts)
        {
            feed_queue.push(tweet);
        }
        
        unordered_set<int> followed_users {following[userId]};

        for (const auto& followed_id : followed_users)
        {

            auto followed_id_posts {posts[followed_id]};

            for (const auto& tweet : followed_id_posts)
            {
                feed_queue.push(tweet);
            }

        }

        vector<int> feed {};
        size_t i {0};
        while(!feed_queue.empty() and i < 10)
        {
        
            auto tweet {feed_queue.top()};
            feed_queue.pop();
            feed.push_back(tweet.second);
            ++i;
        }

        return feed;

    }
    
    void follow(int followerId, int followeeId) 
    {

        if (followerId == followeeId)
        {
            return;
        }

        following[followerId].insert(followeeId);
    
    }
    
    void unfollow(int followerId, int followeeId) 
    {

        if (followerId == followeeId)
        {
            return;
        }

        following[followerId].erase(followeeId);

    }

private:

    int tick {0}; // represents a time-esque value

    // user id -> (time, tweet) pairs
    unordered_map<int, vector<pair<int, int>>> posts {};

    // user_id -> a set of users that they follow
    unordered_map<int, unordered_set<int>> following {};



};
