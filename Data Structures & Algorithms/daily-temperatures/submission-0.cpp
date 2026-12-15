/*

tmp = [30,38,30,36,35,40,28]
res = [ 1, 4, 1, 2, 1, 0, 0]

res[i] = number of days it takes to get a warmer temperatuer than the ith day

ALGORITHM -> 
tmp = [30,38,30,36,35,40,28]
res = [ 1, 0, 1, 0, 0, 0, 0]

stack = 1 3

1) create an array result which is the same size as temperatures, all initialized to 0
2) create stack; stack stores the indices of days in tmp.
3) for each temperature in temperatures:
    if the stack is empty, or current temp < stack.top, push the temperature
    if current temp > stack.top():
        result[stack.top()] = current temp index - stack.top()
        pop the stack
*/

class Solution 
{
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) 
    {

        vector<int> result(temperatures.size(), 0);
        // stores indices of days in temperatuers
        stack<int> temperatures_stack {};
        for (int i {0}; i < static_cast<int>(temperatures.size()); ++i)
        {

            if (temperatures_stack.empty() or temperatures[i] < temperatures[temperatures_stack.top()])
            {
                temperatures_stack.push(i);
            }
            else
            {
                while (!temperatures_stack.empty() and temperatures[i] > temperatures[temperatures_stack.top()])
                {
                    result[temperatures_stack.top()] = i - temperatures_stack.top();
                    temperatures_stack.pop();
                }
                temperatures_stack.push(i);
            }
        }

        return result;
    }
};
