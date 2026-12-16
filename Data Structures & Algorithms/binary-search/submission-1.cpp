/*

[-1, 0, 2, 4, 6, 8], target = 4
l
                 r
*/

class Solution 
{
public:

    int search(vector<int>& nums, int target) 
    {
        
        int l {0};
        int r {static_cast<int>(nums.size()) - 1};
        while (l <= r)
        {
            int mid {(l + r) / 2};
            if (nums[mid] < target)
            {
                l = mid + 1;
            }
            else if (nums[mid] > target)
            {
                r = mid - 1;
            }
            else
            {
                return mid;
            }
        }
        return -1;

    }

};
