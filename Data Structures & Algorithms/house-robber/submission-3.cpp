/*

nums = [1,1,3,3]


dp array of size n + 1        
dp[i] = maximum money you can make by robbing up to house i

at any house i you can
    skip it -> keep dp[i - 1]
    take it -> take dp[i - 2] + nums[i]
    take the max

[1] -> 1, rob the house (base case)


*/

class Solution 
{
public:
    int rob(vector<int>& nums) {
        
        if (nums.size() == 1)
        {
            return nums[0];
        }
        
        int n {static_cast<int>(nums.size())};

        vector<int> dp(n + 1);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for (int i {2}; i < nums.size(); ++i)
        {
            dp[i] = max(dp[i - 1], dp[i - 2] + nums[i]);
        }

        return dp[n - 1];

    }
};
