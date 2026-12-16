/*

1) create a unordered map called frequency, mapping char -> number of times it appears
2) create two pointers to discover our range and tick the entries in frequency
3) if the character hasnt appeared in our window and we extend
4) if it has, we have exhausted this sequence, move l = r.

frequency:
z : 1
x : 
y : 

curr_length = 3
zxyxxyz
^
 ^

*/

class Solution 
{
public:

    int lengthOfLongestSubstring(string s) 
    {

        unordered_map<char, int> frequency {};

        int n {static_cast<int>(s.size())};
        int l {0};
        int r {0};

        int max_length {0};
        while (r < n)
        {
            
            if (frequency[s[r]] != 0)
            {
                
                --frequency[s[l]];
                ++l;
                continue;

            }   

            ++frequency[s[r]];
            ++r;   

            max_length = max(max_length, r - l);

        }

        return max_length;

    }

};
