
/*

[2, 5, 6, 9], target = 9 
[[9], [2,5,2], [2,5,2]]

                                                [ ], sum = 0
                    /                            |                            |                     \        
                    [2]                         [5]                          [6]                    [9] <- target and prune
                     /                           |                            |                      
        [2,2], [2,5], [2,6], [2,9]        [5,5], [6,5], [9,5]               [6,6], [6,9]            
                    |                        
        [2,2,2], [2,5,2], [2,6,2]           
            |                               
        [2,2,2,2] 
            |
        [2,2,2,2,2] 
*/

class Solution 
{
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) 
    {
        
        vector<int> nums_copy {nums};
        ranges::sort(nums_copy);

        vector<int> curr_subset {};
        dfs(nums_copy, 0, curr_subset, target);
        return answer;

    }

private:
    vector<vector<int>> answer {};

    void dfs(vector<int>& nums, int i, vector<int>& curr_subset, int target, int total=0)
    {

        if (total == target)
        {
            answer.push_back(curr_subset);
            return;
        }

        if (i >= nums.size())
        {
            return;
        }

        if (total + nums[i] > target)
        {
            return;
        }

        // take nums[i]
        curr_subset.push_back(nums[i]);
        dfs(nums, i, curr_subset, target, total + nums[i]);

        // skip nums[i]
        curr_subset.pop_back();
        dfs(nums, i + 1, curr_subset, target, total); 

    }

};
