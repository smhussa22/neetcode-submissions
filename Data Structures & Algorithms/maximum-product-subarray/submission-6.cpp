/*


nums       = 2 -3 -2
max_ending = 2 -3 12
min_ending = 2 -6 -2 

dp[i] -> max product of sub array ending at index i
dp[0] = nums[0] -> 2
dp[1] = max(dp[0], dp[0] * nums[1], dp[1]) -> 8
dp[2] = max(dp[1], dp[1] * nums[2], dp[2]) -> 8

ans = 

*/


class Solution 
{
public:
    int maxProduct(vector<int>& nums) 
    {

        //          maxEnding, minEnding
        vector<pair<long long, long long>> dp(nums.size());
        dp[0] = { nums[0], nums[0] };

        long long best {nums[0]};

        for (size_t i{1}; i < nums.size(); ++i)
        {

            long long value {nums[i]};
            long long extend_max {dp[i - 1].first * value};
            long long extend_min {dp[i - 1].second * value};

            long long largest {max({value, extend_max, extend_min})};
            long long smallest {min({value, extend_max, extend_min})};

            dp[i] = {largest, smallest};

            best = max(best, largest);

        }

        return best;

    }

};
