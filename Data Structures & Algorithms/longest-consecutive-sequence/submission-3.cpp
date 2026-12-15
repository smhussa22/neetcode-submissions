/*

[2, 20, 4, 10, 3, 4, 5]

unordered set -> { 2, 20, 4, 10, 3, 5 }
iterate thru the unordered set
    if n - 1 is in the set, try another value, because this is the middle of some sequence
    if n - 1 is not in the set, this is the beginning of some sequence:
        count up from n until the membership is gone
        each found member is +1
        compare that with our anwser variable using max


*/

class Solution 
{
public:

    int longestConsecutive(vector<int>& nums) 
    {

        unordered_set<int> members {};
        for (const auto& num : nums)
        {
            members.insert(num); 
        }

        int answer {0};
        for (int num : nums)
        {

            if (members.contains(num - 1))
            {
                continue;
            }

            // we found the beginning of a sequence
            int curr_seq_length {1};
            while (members.contains(++num))
            {
                ++curr_seq_length;
            }
            answer = max(answer, curr_seq_length);

        }

        return answer;

    }

};
