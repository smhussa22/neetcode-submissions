/*

heights[r][c] -> height above sea level @ (r,c)
top left -> pacific, bottom right -> atlantic
water can flow from a cell -> neighboring cell with = or lower height
water can flow into the ocean from cells adjacent to ocean

return: all coordinates where water can flow from that cell -> both teh pacific and atlantic oceans

*/


class Solution 
{
public:

    void bfs(vector<vector<int>>& heights, vector<vector<bool>>& reached, queue<pair<int, int>>& ocean_q)
    {
   
        int rows {static_cast<int>(heights.size())};
        int cols {static_cast<int>(heights[0].size())};

        const vector<pair<int, int>> directions { {-1, 0}, {1, 0}, {0, -1}, {0, 1} };

        while (!ocean_q.empty())
        {

            const auto [r, c] {ocean_q.front()};
            ocean_q.pop();

            for (const auto& [row_dir, col_dir] : directions)
            {

                int neighbor_row {r + row_dir};
                int neighbor_col {c + col_dir};

                // off the grid
                if (neighbor_row < 0 or neighbor_row >= rows)
                {
                    continue;
                }

                if (neighbor_col < 0 or neighbor_col >= cols)
                {
                    continue;
                }

                // already reached the ocean were checking for
                if (reached[neighbor_row][neighbor_col])
                {
                    continue;
                }

                // neighbor can not flow into us, cant reach what we reach
                if (heights[neighbor_row][neighbor_col] < heights[r][c])
                {
                    continue;
                }

                reached[neighbor_row][neighbor_col] = true;
                ocean_q.push({neighbor_row, neighbor_col});

            }

        }  

    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) 
    {

        int rows {static_cast<int>(heights.size())};
        int cols {static_cast<int>(heights[0].size())};

        // (r,c) pairs -> true if it has been able to reach the pacific/atlantic
        vector<vector<bool>> pacific(rows, vector<bool>(cols, false));
        vector<vector<bool>> atlantic(rows, vector<bool>(cols, false));

        queue<pair<int, int>> pacific_q {};
        queue<pair<int, int>> atlantic_q {};

        // seed coastlines 
        for (int c {0}; c < cols; ++c)
        {
            pacific[0][c] = true;
            pacific_q.push({0, c});

            atlantic[rows-1][c] = true;
            atlantic_q.push({rows-1, c});

        }

        for (int r {0}; r < rows; ++r)
        {

            pacific[r][0] = true;
            pacific_q.push({r, 0});

            atlantic[r][cols - 1] = true;
            atlantic_q.push({r, cols-1});

        }

        bfs(heights, pacific, pacific_q);
        bfs(heights, atlantic, atlantic_q);

        vector<vector<int>> answer {};
        for (int r {0}; r < rows; ++r)
        {
            for (int c {0}; c < cols; ++c)
            {
                if (pacific[r][c] and atlantic[r][c])
                {
                    answer.push_back({r, c});
                }
            }
        }

        return answer;

    }

};
