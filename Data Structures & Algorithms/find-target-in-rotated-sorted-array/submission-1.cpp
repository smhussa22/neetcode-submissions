/*

[1,2,3,4,5,6] -> original
[3,4,5,6,1,2] -> rotated 4 times ("overflown" to the right)


[3,4,5,6,1,2], target = 2
       l             
         m
           r

if nums[l] <= nums[mid] -> left half is sorted
    if nums[l] <= target <= nums[mid], the target is in the left half -> 
        set r = mid - 1
    else, target is in the right half ->
        set l = mid + 1

else -> right half is sorted
    if nums[r] <= target <= nums[mid], the target is in the right half ->
        set l = mid + 1
    else, target is in the left half ->
        set r = mid - 1

*/

class Solution 
{
public:
    int search(vector<int>& nums, int target) 
    {
        
        int n {static_cast<int>(nums.size())};
        int l {0};
        int r {n - 1};

        while (l <= r)
        {

            int mid {(l + r) / 2};
            if (nums[mid] == target)
            {
                return mid;
            }

            if (nums[l] <= nums[mid]) // left half is sorted
            {
                if (nums[l] <= target and target <= nums[mid]) // target must be in the left half
                {
                    r = mid - 1;
                }
                else
                {
                    l = mid + 1;
                }
            }
            else // right half is sorted
            {
                if (nums[mid] <= target and target <= nums[r])
                {
                    l = mid + 1;
                }
                else
                {
                    r = mid - 1;
                }
            }

        }

        return -1;

    }
};
