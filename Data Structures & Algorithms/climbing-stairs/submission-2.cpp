/*

n = 2
1 + 1
2

dp[i] = # of distinct ways to reach step i
dp[i] = dp[i - 1] + dp[i - 2]


*/

class Solution 
{
public:

    int climbStairs(int n) 
    {

        if (n <= 1)
        {
            return 1;
        }

        vector<int> dp(n + 1);
        dp[0] = 1;
        dp[1] = 1;

        for (int i {2}; i <= n; ++i)
        {
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];

    }

};
