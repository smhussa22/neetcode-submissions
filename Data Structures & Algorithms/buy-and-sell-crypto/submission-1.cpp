/*

[10, 1, 5, 6, 7, 1]
^ 
     ^

[10,8,7,5,2]

return 0 if theres only 1 price
start a ptr left and right at 1. left is the day we buy, right is the day we sell
if the profit we check is negative, then we know we could just buy on day right.
    increment right, and make left = right
if the profit is positive, check it, and only increment right



*/

class Solution 
{
public:
    int maxProfit(vector<int>& prices) 
    {

        if (prices.size() == 1)
        {
            return 0;
        }

        int l {0};
        int max_profit {0};
        for (int r {0}; r < static_cast<int>(prices.size()); ++r)
        {

            int profit { prices[r] - prices[l] };
            
            if (profit > 0)
            {
                max_profit = max(max_profit, profit);
            }
            else
            {
                l = r;
            }
            
        }

        return max_profit;

    }
};
