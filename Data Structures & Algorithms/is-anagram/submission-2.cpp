/*

VALID EXAMPLE

char_frequencies:

r : 0
a : 0
c : 0
e : 0

s = racecar +
t = carrace -

INVALID EXAMPLE

char_frequencies:

j : 0
a : 0
r : 1
m : -1

s = jar +
t = jam -

*/

class Solution 
{
public:

    bool isAnagram(string s, string t) 
    {
        
        if (s.size() != t.size())
        {
            return false;
        }

        unordered_map<char, int> frequencies {};
        for (size_t i {0}; i < s.size(); ++i)
        {

            ++frequencies[s[i]];
            --frequencies[t[i]];

        }

        for (auto it {frequencies.begin()}; it != frequencies.end(); ++it)
        {

            if (it->second != 0)
            {
                return false;
            }

        }

        return true;

    }

};
