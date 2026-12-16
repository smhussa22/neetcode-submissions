/*

better c++ version just for memorizing
*/

class Solution 
{
public:

    int search(vector<int>& nums, int target) 
    {

        auto it  { ranges::lower_bound(nums, target) };
        if (it != nums.end() and *it == target)
        {
            return static_cast<int>(std::distance(nums.begin(), it));
        }

        return -1;
        
    }

};
