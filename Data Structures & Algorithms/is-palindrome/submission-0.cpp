/*

!!!!!!w
      l
      r  
set up two ptrs; left at 0, right at back
while either character is not alphanumeric, advance the ptr
if they are the same, advance both tprs by 1 again
do so while left < right

*/

class Solution 
{
public:

    bool isPalindrome(std::string s) 
    {

        int left {0};
        int right {static_cast<int>(s.size() - 1)};

        while (left < right)
        {
            
            while (!std::isalnum(s[left]) and left < right)
            {
                ++left;
            }
            while (!std::isalnum(s[right]) and right > left)
            {
                --right;
            }

            if (std::tolower(s[left]) != std::tolower(s[right]))
            {
                return false;
            }
            ++left;
            --right;

        }

        return true;

    }
    
};
