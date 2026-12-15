/*

1) create a hash table occurrences mapping string -> [indices in strs that are string]

2) for each string in strs, sort it lexicographically and place its index into hash table
strs = ["act","stop","stop","act","stop","aht"]
occurrences:
act -> 0, 3
stop -> 1, 2, 4
aht -> 5

3) create a vector of vector strings answer to store the groups

4) for each pair in occurrences, emplace back into a vector each string of that index, and emplace it back to answer

occurrences:
act -> [0, 3]
stop -> [1, 2, 4]
aht -> [5]

answer = [[act, cat], [pots, tops, stop], [hat]]

O(n * m)
*/

class Solution 
{
public:

    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {

        // populate occurrences first

        unordered_map<string, vector<int>> occurrences {};
        for (size_t i{0}; i < strs.size(); ++i)
        {

            string word {strs[i]};
            ranges::sort(word);
            occurrences[word].push_back(i);

        }

        // loop through occurrences to build the answer

        vector<vector<string>> answer {};
        for (auto it {occurrences.begin()}; it != occurrences.end(); ++it)
        {

            vector<string> group {};
            for (const auto& index : it->second)
            {
                group.push_back(strs[index]);
            }
            answer.push_back(group);
        }

        return answer;

    }

};
