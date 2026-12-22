/*

-1 -> water cell, cant be traverse
0  -> treasure chest
i  -> land cell, can be traversed.

goal: fill each land cell w/ distance to the nearest treasure chest

[i, -1, 0,  i]
[i,  i, i, -1]
[i, -1, i, -1]
[0, -1, i,  i]

->

[3, -1, 0,  1]
[2,  2, 1, -1]
[1, -1, 2, -1]
[0, -1, 3,  4]

*/

class Solution 
{
public:

    static constexpr int treasure_chest {0};

    void bfs(vector<vector<int>>& grid, pair<int, int> treasure_coord)
    {
        
        int m {static_cast<int>(grid.size())};
        int n {static_cast<int>(grid[0].size())};

        // queue of land pieces to process for the bfs
        queue<pair<int, int>> land_q {};

        // units away from the treasure chest
        int distance {0};

        // start with the treasure chest; doesnt change anything since distance begins at 0.
        land_q.push(treasure_coord);

        while (!land_q.empty())
        {

            int curr_num_land {static_cast<int>(land_q.size())};
            while (curr_num_land != 0)
            {

                const pair<int, int> land {land_q.front()};
                int x {land.first};
                int y {land.second};
                land_q.pop();
                --curr_num_land;

                if (distance < grid[x][y])
                {
                    grid[x][y] = distance;
                }

                // push neighbors if possible
                // up
                if (x - 1 >= 0 and grid[x-1][y] > distance + 1)
                {
                    grid[x-1][y] = distance+1;
                    land_q.push({x-1, y});
                }
                // down
                if (x + 1 < m and grid[x+1][y] > distance + 1)
                {
                    grid[x+1][y] = distance+1;
                    land_q.push({x+1, y});
                }
                // left
                if (y - 1 >= 0 and grid[x][y-1] > distance + 1)
                {
                    grid[x][y-1] = distance+1;
                    land_q.push({x, y-1});
                }
                // right
                if (y + 1 < n and grid[x][y+1] > distance + 1)
                {
                    grid[x][y+1] = distance+1;
                    land_q.push({x, y+1});
                }

            }

            ++distance;

        }
    }

    void islandsAndTreasure(vector<vector<int>>& grid) 
    {    

        int m {static_cast<int>(grid.size())};
        int n {static_cast<int>(grid[0].size())};

        for (int i {0}; i < m; ++i)
        {

            for (int j {0}; j < n; ++j)
            {
                if (grid[i][j] == treasure_chest)
                {
                    bfs(grid, {i, j});
                }
            }
        }

    }

};
