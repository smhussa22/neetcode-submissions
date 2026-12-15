/*
                           | 
(unordered set) seen = {1, 3, 2, 4, 7, 6,}
[1,3,2,4,7,6,3,9,5]
   ^         ^

*/

class Solution 
{
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        unordered_set<int> seen {};
        for (const auto& num : nums)
        {
            if (seen.contains(num))
            {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};