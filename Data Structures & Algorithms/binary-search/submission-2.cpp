/*

c++ version just for memorizing
*/

class Solution 
{
public:

    int search(vector<int>& nums, int target) 
    {
        
        int index {-1};
        auto it  { ranges::lower_bound(nums, target) };
        if (it != nums.end() and *it == target)
        {
            index = static_cast<int>(it - nums.begin());
            return index;
        }

        return index;
    }

};
