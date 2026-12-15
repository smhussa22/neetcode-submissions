/*
([{}])

iterate thru the chars in s:
    if the string is an opening bracket push it to our stack

    if the string is a closing bracket:
        if the top of the stack is its matching opening bracket, just pop it
        else invalid, return false


*/


class Solution 
{
public:

    bool isValid(string s) 
    {

        stack<char> call_stack {};
        unordered_map<char, char> corresponding_bracket 
        { 
            { ')', '(' },
            { '}', '{' },
            { ']', '[' },
        };

        for (const auto& bracket : s)
        {

            if (bracket == '(' or bracket == '{' or bracket == '[')
            {
                call_stack.push(bracket);
            }
            else
            {
                if (call_stack.empty() or call_stack.top() != corresponding_bracket[bracket])
                {
                    return false;
                }
                call_stack.pop();
            }

        }

        return call_stack.empty();
        
    }

};
