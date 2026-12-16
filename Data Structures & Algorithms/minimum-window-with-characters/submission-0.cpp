/*

s = "OUZODYYXAZV"
t = "XYYZ"
a = "YYXAZ"

freq_t ->
x : 0
y : 0
z : 0

missing chars: 0
min_substr = "OUZODYYX"
s = "OUZODYYXAZVYXYZVOR"
     l
            r

*/

class Solution 
{
public:
    string minWindow(string s, string t) 
    {

        unordered_map<char, int> t_freq{};
        for (const auto& letter : t)
        {
            ++t_freq[letter];
        }

        int n {static_cast<int>(s.size())};
        int missing_chars {static_cast<int>(t.size())};

        int l {0};
        int r {0};

        int best_l {0};
        int best_len {INT_MAX};

        while(r < n)
        {

            if (t_freq.contains(s[r]))
            {

                if (t_freq[s[r]] > 0)
                {
                    --missing_chars;
                }
                --t_freq[s[r]];
                
                while (missing_chars == 0)
                {

                    if (best_len > r - l + 1)
                    {
                        best_l = l;
                        best_len = r - l + 1;
                    }

                    if (t_freq.contains(s[l]))
                    {

                        ++t_freq[s[l]];
                        if (t_freq[s[l]] > 0)
                        {
                            ++missing_chars;
                        }

                    }
                    ++l;

                }

            }
            ++r;

        }

        return best_len == INT_MAX ? "" : s.substr(best_l, best_len);

    }

};
