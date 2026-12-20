/*

example : abbbc
             i 
             j

answer = 0
dp[i][j] -> true/false, string s[i] -> s[j] is palindromic 


*/

class Solution 
{

public:

    int countSubstrings(string s) 
    {
        
        int n { static_cast<int>(s.size()) };
        vector<vector<bool>> dp(n, vector<bool>(n, false));

        int answer {0};
        for (int i {n - 1}; i >=0 ; --i)
        {

            for (int j {i}; j < n; ++j)
            {

                bool ends_match { s[i] == s[j] };
                bool no_inner_check_required { (j - i) <= 2 };
                bool inside_is_palindromic { no_inner_check_required ? true : dp[i + 1][j - 1] };
            
                if (ends_match and inside_is_palindromic)
                {
                    dp[i][j] = true;
                    ++answer;
                }

            }

        }
        return answer;

    }

};
