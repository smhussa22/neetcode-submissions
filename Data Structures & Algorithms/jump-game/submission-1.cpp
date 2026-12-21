/*
nums[i] -> max jump length @ that position

[1,2,0,1,0]
[0,1,0,2,1]

*/

class Solution 
{
public:

    bool canJump(vector<int>& nums) 
    {
        
        size_t i {nums.size() - 1};
        int needed{1};
        while(i >= 0 and needed <= i)
        {
            if (nums[i - needed] >= needed)
            {
                needed = 1;
                --i;    
            }
            else
            {
                ++needed;
            }
            
        }

        return i == 0;

    }

};
