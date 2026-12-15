/*

[1  3  5  10, 53, 62, 67], target = 65
    i1
                  i2

*/



class Solution 
{
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {

        int i1 {0};
        int i2 {static_cast<int>(numbers.size() - 1)};

        while (i1 < i2)
        {
            
            int sum {numbers[i1] + numbers[i2]};
            if (sum > target)
            {
                --i2;
            }
            else if (sum < target)
            {
                ++i1;
            }
            else 
            {
                return { i1 + 1, i2 + 1 };
            }

        }

        return { i1 + 1, i2 + 1 };

    }
};
