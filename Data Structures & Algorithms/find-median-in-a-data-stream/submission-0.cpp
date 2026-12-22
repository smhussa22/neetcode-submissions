/*

example ins order: 2, 7, 5, 8

[2,5,5,5,7,8 ]

left_middle  (max heap for the left hand side)  -> [5, 5, 2] <-- picked as the first ehap for the first value
right_middle (min heap for the right hand side) -> [5, 7]

every otehr value is compared to left_middle

adding to the heaps:

1) push into left_middle
2) push left_middle.top into right_middle
3) if right_middle's size is greater, push its top back into low

two ways to find the median:

1) left_middle.size == right_middle.size:
    get the top of both values, add together, divide by 2, return

2) left_middle.size > right_middle.size (or vice versa):
    return the top of the heap with the larger size.

*/

class MedianFinder 
{
public:

    MedianFinder() = default;
    
    void addNum(int num) 
    {

        left_middle.push(num);
        int left_middle_top {left_middle.top()};
        left_middle.pop();
        right_middle.push(left_middle_top);

        if (right_middle.size() > left_middle.size())
        {
            int right_middle_top {right_middle.top()};
            right_middle.pop();
            left_middle.push(right_middle_top);
        }
        
    }
    
    double findMedian() 
    {

        if (left_middle.size() == right_middle.size())
        {
            return static_cast<double>(right_middle.top() + left_middle.top()) / 2.0;
        }

        double middle 
        {
            left_middle.size() > right_middle.size() ? 
                static_cast<double>(left_middle.top()) : static_cast<double>(right_middle.top())
        };
        return middle;

    }

private:
    priority_queue<int> left_middle {}; // pq is a max_heap by default
    priority_queue<int, vector<int>, std::greater<int>> right_middle {};

};
