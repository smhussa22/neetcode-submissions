/*

nums[i] -> amount of money in house i
neighbor of house i is i-1 and i+1
cant rob two adjacent houses

return maximum

nums = 1,1,3,3
       ^   ^ -> maximum of $4

nums = 2,9,8,3,6
       ^   ^   ^ -> maximum of $16

algorithm trace
exmaple : nums = 2,9,8,3,6

2,9,8,3,6
     
dp[i] -> maximum moeny you can get from robbing up to this house

BASE CASE:
dp[0] -> $2
dp[1] -> $9 (max(dp[i - 1], nums[1]))

RECURRENCE:
max(dp[i - 1], dp[i - 2] + nums[i])
dp[2] -> max(dp[1], dp[0] + 8) -> max(9, 2 + 8) -> $10
dp[3] -> max(dp[2], dp[1] + 3) -> max(10, 9 + 3) -> $12
dp[4] -> max(dp[3], dp[2] + 6) -> max(12, 16) -> $16

*/

class Solution 
{
public:

    int rob(vector<int>& nums) 
    {

        if (nums.size() == 1)
        {
            return nums[0];
        }

        vector<int> dp(nums.size() + 1, -1);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        int max_val {dp[1]};

        for (size_t i {2}; i < nums.size(); ++i)
        {
            
            int amount { max(dp[i - 1], dp[i - 2] + nums[i]) };
            dp[i] = amount;
            max_val = max(max_val, amount);

        }

        return max_val;
        
    }

};
