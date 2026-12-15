/*

dp recreation from video

*/


class Solution 
{
public:
    int trap(vector<int>& height) 
    {

        if (height.empty())
        {
            return 0;
        }

        int n { static_cast<int>(height.size()) };
        
        // dp[0] = {maxLeft, maxRight, min(L,R)}
        vector<array<int, 3>> dp(n);

        // get the max lefts

        // the leftmost cant have a pillar so start it at 0
        dp[0][0] = 0;
        for (int i {1}; i < n; ++i)
        {

            dp[i][0] = max(dp[i - 1][0], height[i - 1]);

        }

        // get the max rights
        
        // the rightmost cant have a pillar on its right sos tart it at 0
        dp[n - 1][1] = 0;
        for (int i {n - 2}; i >= 0; --i)
        {

            dp[i][1] = max(dp[i + 1][1], height[i + 1]);

        }

        // get the min(L,R)
        for (int i {0}; i < n; ++i)
        {

            dp[i][2] = min(dp[i][0], dp[i][1]);

        }

        // accumulate the trapped water
        int trapped_water {0};
        for (int i {0}; i < n; ++i)
        {
            trapped_water += max(0, dp[i][2] - height[i]);
        }
        return trapped_water;

    }
};
