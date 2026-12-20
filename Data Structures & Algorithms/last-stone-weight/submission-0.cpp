/*

stones[i] -> weight of the ith stone

continue until no more than 1 stone remains:
    1) pick the two heaviest stones x and y, where x <= y
    2) x == y -> both stones destroyed
    3) x < y -> x is destroyed, y gets weight y - x

return the weight of teh last remaining stone or 0 if none remain

stones = [2, 3, 6, 2, 4]

priority q = [1] (max heap by default)

x = 0
y = 0

*/

class Solution 
{
public:

    int lastStoneWeight(vector<int>& stones) 
    {

        priority_queue<int> weight_queue {};
        
        for (const auto& stone : stones)
        {

            weight_queue.push(stone);

        }

        while (weight_queue.size() > 1)
        {

            int y {weight_queue.top()};
            weight_queue.pop();
            int x {weight_queue.top()};
            weight_queue.pop();

            if (x == y)
            {
                continue;
            }
            else
            {
                y -= x;
                weight_queue.push(y);
            }

        }

        return weight_queue.size() == 0 ? 0 : weight_queue.top();

    }

};
