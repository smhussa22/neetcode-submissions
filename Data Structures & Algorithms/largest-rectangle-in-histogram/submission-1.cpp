/*

height[i] * (right - left + 1) -> area of a rectangle from this bar position
right and left are the nearest shorter bar

heights:
2, 1, 5, 6, 2, 3

rectangle_stack:
0, 1
2, 2
5, 3
     
  |  
|x|

area = 10

*/

class Solution 
{
public:

    int largestRectangleArea(vector<int>& heights) 
    {

        int area {0};
        stack<pair<int, int>> rectangle_stack {}; // start, height
        const int n {static_cast<int>(heights.size())};

        for (int i {0}; i < n; ++i)
        {
            int start {i};
            while (!rectangle_stack.empty() and rectangle_stack.top().second > heights[i])
            {

                const auto [top_start, top_height] {rectangle_stack.top()};
                rectangle_stack.pop();
                
                area = max(area, (i - top_start) * top_height);
                start = top_start;

            }

            rectangle_stack.emplace(start, heights[i]);

        }

        while (!rectangle_stack.empty())
        {

            const auto [top_start, top_height] = rectangle_stack.top(); 
            rectangle_stack.pop();

            area = max(area, top_height * (n - top_start));


        }

        return area;
    }

};
