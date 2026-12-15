/*

[1, 7, 2, 5, 4, 7, 3, 6]
 l
                      r

7 -> [36*] -> 15 -> 28 -> 12 -> 10 -> 2
area = (left - right) * min(heights[left], heights[right])
answer = max(answer, area)
if tie, move the right one

*/

class Solution 
{
public:

    int maxArea(vector<int>& heights) 
    {
        
        int left {0};
        int right {static_cast<int>(heights.size() - 1)};

        int answer {0};
        while (left < right)
        {

            int area {(right - left) * std::min(heights[left], heights[right])};
            answer = std::max(answer, area);

            if (heights[left] < heights[right])
            {
                ++left;
            }
            else
            {
                --right;
            }

        }

        return answer;

    }
};
