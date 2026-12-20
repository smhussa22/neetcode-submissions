/*

1112126515


"1"
-> "112126515"
    -> 12126515 <-

"11"
-> 12126515 <-



*/

class Solution 
{
public:
    int numDecodings(string s) 
    {

        // for some decoding, what it returns
        unordered_map<int, int> dp {};
        unordered_map<int, char> dictionary {};
        for (int i {1}; i <= 26; ++i)
        {
            dictionary[i] = 'A' + i - 1;
        }

        return decode(s, 0, dictionary, dp);
        
    }

    int decode(string s, int start, unordered_map<int, char>& dictionary, unordered_map<int, int>& dp)
    {

        int n {static_cast<int>(s.size())};

        if (start == n)
        {
            return 1;
        }

        if (s[start] == '0')
        {
            return 0;
        }

        if (dp.contains(start))
        {
            return dp[start];
        }

        int answer {0};

        for (int i {1}; i <= min(2, n - start); ++i)
        {
            int encoding {stoi(s.substr(start, i))};
            if (dictionary.contains(encoding))
            {
                answer += decode(s, start + i, dictionary, dp);
            }
        }

        dp[start] = answer;
        return answer;
    }

};
