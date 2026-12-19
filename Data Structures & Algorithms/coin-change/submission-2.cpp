/*


dp[i] -> minimum number of coins needed to make up i dollars

unordered_set = {1, 5, 10}

dp[0] -> 0
dp[1] -> 1
dp[2] -> 2
dp[3] -> 1
dp[4] -> 1
dp[5] -> 2
dp[6] -> 

[1, 5, 10]
 ^  ^   ^
 0  1   2

amount = $12

*/

class Solution 
{
public:
    int coinChange(vector<int>& coins, int amount) 
    {

        const auto n {static_cast<size_t>(amount) + 1};
        vector<int> dp(n, amount + 1);
        dp[0] = 0;

        for (int i {1}; i <= amount; ++i)
        {
            for (const auto& coin : coins)
            {
                if (coin <= i)
                {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }          
        }
        
        return dp[amount] > amount ? -1 : dp[amount];

    }

};
