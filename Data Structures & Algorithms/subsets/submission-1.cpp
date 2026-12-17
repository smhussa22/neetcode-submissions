/*

        []
      /     \
    [1]      [ ]
   /   \    /   \
 [1,2] [1] [2]  [ ]

take or skip a number -> 2 choices per number
# of subsets overall = 2^n * n 
O(n * 2^n)




*/


class Solution 
{
public:

    vector<vector<int>> subsets(vector<int>& nums) 
    {

        vector<vector<int>> answer {};
        vector<int> subset {};
        _dfs(nums, 0, answer, subset);
        return answer;
        
    }

private:
    void _dfs(vector<int>& nums, int i, vector<vector<int>>& buffer, vector<int>& subset)
    {
        
        if (i >= nums.size())
        {
            buffer.push_back(subset);
            return;
        }

        // include nums[i]
        subset.push_back(nums[i]);
        _dfs(nums, i + 1, buffer, subset);

        // dont include nums[i]
        subset.pop_back();
        _dfs(nums, i + 1, buffer, subset);

    }

};

