/*


     [4]<-4--[1]--1-->[2]
        \              |
          1            1
            \          |
            [3]<-------|





*/

class Solution 
{
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) 
    {
        
        constexpr int pos_inf {INT_MAX};
        // lowest known cost to each node atm, starts as +inf
        vector<int> distance(n + 1, pos_inf);
        distance[k] = 0;

        // the outgoing edges for a node
        // node, weight pair
        vector<vector<pair<int, int>>> adjacency_list(n + 1);
        for (const auto& node : times)
        {
            adjacency_list[node[0]].push_back({node[1], node[2]}); // u -> {v, cost} / 1 -> {2, 1}
        }

        // {cost, node} pairs, smallest cost on top
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> entries {};
        entries.push({0, k});

        while (!entries.empty())
        {
            // {0, k}
            auto [cost, node] = entries.top();
            entries.pop();
            
            if (cost > distance[node])
            {
                continue;
            }

            // update neighbor
            for (const auto& [neighbor, weight] : adjacency_list[node])
            {
                if (cost + weight < distance[neighbor])
                {
                    distance[neighbor] = cost + weight;
                    entries.push({distance[neighbor], neighbor});
                }
            }

        }

        int answer {0};
        for (size_t i {1}; i <= n; ++i)
        {
            if (distance[i] == pos_inf)
            {
                return -1;
            }

            answer = max(answer, distance[i]);

        }

        return answer;
    
    }
};
