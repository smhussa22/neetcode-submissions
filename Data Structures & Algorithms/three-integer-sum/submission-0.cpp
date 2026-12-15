/* 

[-1, 0, 1, 2, -1, -4] -> sort
[-4, -1, -1, 0, 1, 2]
          i   
             l  
                r

i + j + k = 0
j + k = -i
j + k = 1

answer = [[i, l, r]]

ALGORITHM

1) sort the input array
2) loop through the input array with i
3) begin a 2 pointer search on the range (i + 1, n)
   the 2 pointer searches for two indices l and r such that nums[l] + nums[r] = -nums[i]
   does so while l < r, appending any answers to the answer array
4) return answer

*/



class Solution 
{
public:
    vector<vector<int>> threeSum(vector<int>& nums) 
    {

        ranges::sort(nums);

        vector<vector<int>> answer {};
        for (int i {0}; i < static_cast<int>(nums.size()); ++i)
        {

            if (i > 0 and nums[i] == nums[i - 1])
            {
                continue;
            }

            int left {i + 1};
            int right {static_cast<int>(nums.size() - 1)};
            while (left < right)
            {

                int sum {nums[left] + nums[right]};
                int target {-nums[i]};

                if (sum < target)
                {
                    ++left;
                }
                else if (sum > target)
                {
                    --right;
                }
                else
                {
                    answer.emplace_back(vector<int>{nums[i], nums[left], nums[right]});
                    while (left < right and nums[left] == answer.back()[1])
                    {
                        ++left;
                    }
                    while (right > left and nums[right] == answer.back()[2])
                    {
                        --right;
                    }
                }

            }

        }

        return answer;

    }
};
