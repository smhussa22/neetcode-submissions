/*

Valid tree:
1) must be an acyclic graph
2) it must be connected in that every node can be reached from every other node

edges = [0,1], [0,2], [0,3], [1,4]

0 : 1, 2, 3
1 : 0, 4
2 : 0
3 : 0
4 : 1

queue: [0,1], [0,2], [0,3]

*/

class Solution 
{

public:

    bool validTree(int n, vector<vector<int>>& edges) 
    {

        if (static_cast<int>(edges.size()) != n - 1)
        {
            return false;
        }

        // must == n if this is a tree, otherwise there is at least 1 isolated node (forest)
        int visited_count {0};

        // seen[i] = if node i has been encountered in a search or not
        vector<bool> seen(n, false);
        // adj[i][j] = edge (i, j)
        vector<vector<int>> adj(static_cast<int>(n));
        for (const auto& edge : edges)
        {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        
        // the node to process in the bfs
        queue<int> node_q {};
        node_q.push(0);   
        seen[0] = true;
        ++visited_count;   

        while (!node_q.empty())
        {
        
            int node {node_q.front()};
            node_q.pop();
                
            for (int neighbor : adj[node])
            {

                
                if (!seen[neighbor])
                {
                    
                    node_q.push(neighbor);
                    seen[neighbor] = true;
                    ++visited_count;

                }

            }

        }

        return visited_count == n;

    }

};
