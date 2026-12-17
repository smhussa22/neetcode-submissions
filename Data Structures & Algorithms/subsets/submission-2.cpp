/*

n*2^n

                  []
              /       \
            [ ]       [1]
           /   \     /    \
          [2]   [] [1,2]   [1]


[1, 2]
dfs ...
pop
[1]
dfs ... 

dfs(nums&, i, buffer&, subset&)
*/

class Solution 
{
public:
    vector<vector<int>> subsets(vector<int>& nums) 
    {

        vector<vector<int>> answer {};
        vector<int> curr_subset {};

        _dfs(nums, 0, curr_subset, answer);

        return answer;
    
    }

    void _dfs(vector<int>& nums, int i, vector<int>& curr_subset, vector<vector<int>>& answer)
    {

        if (i >= nums.size())
        {
            answer.push_back(curr_subset);
            return;
        }

        // take nums[i]
        curr_subset.push_back(nums[i]);
        _dfs(nums, i + 1, curr_subset, answer);

        // skip nums[i]
        curr_subset.pop_back();
        _dfs(nums, i + 1, curr_subset, answer);

    }

};
