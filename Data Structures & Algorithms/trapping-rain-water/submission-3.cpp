/*

two pointers attempt

[0,2,0,3,1,0,1,3,2,1]
   l                   
                 r
max_left  = 2
max_right = 2

*/


class Solution 
{
public:
    int trap(vector<int>& height) 
    {

        if (height.empty())
        {
            return 0;
        }

        int n { static_cast<int>(height.size()) };

        int left {0};
        int right {n - 1};

        int max_left {height[left]};
        int max_right {height[right]};

        int trapped_rain_water {0};
        while (left < right)
        {

            if (max_left < max_right)
            {

                ++left;
                max_left = max(max_left, height[left]);
                trapped_rain_water += max(0, max_left - height[left]);

            }
            else
            {

                --right;
                max_right = max(max_right, height[right]);
                trapped_rain_water += max(0, max_right - height[right]);

            }

        }    

        return trapped_rain_water;    

    }
};
