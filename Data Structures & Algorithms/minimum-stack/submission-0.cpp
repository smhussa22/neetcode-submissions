/*

push -> push val onto the stack
    1) push this value to reg stack normally
    2) compare val with min stack.top():
        if it is greater, push min_stack.top() to min_stack
        else push val to min_stack

pop -> remove element on the top of the stack
    simply pop from both stacks

top -> get the top element of the stack
    return the top of the reg stack

getMin -> retrieves the minimum element in the stack
    return the top of the min stack

data members:
std::stack reg -> internal stack that just stacks the variables and doesnt know anything else
std::stack min -> stack of what the minimum element was on each push

reg = [1, 2, 0]
min = [1, 1]

*/

// template <typename T> requires std::totally_ordered<T>
class MinStack 
{
public:

    MinStack() = default;
    
    void push(int val) 
    {

        _regular_stack.push(val);
        if (_minimum_stack.empty() or val < _minimum_stack.top()) 
        {
            _minimum_stack.push(val);
        }
        else
        {
            _minimum_stack.push(_minimum_stack.top());
        }

    }
    
    void pop() 
    {

        _regular_stack.pop();
        _minimum_stack.pop();

    }
    
    int top() 
    {

        return _regular_stack.top();

    }
    
    int getMin() 
    {
        return _minimum_stack.top();
    }

private:
    stack<int> _regular_stack {};
    stack<int> _minimum_stack {};

};
