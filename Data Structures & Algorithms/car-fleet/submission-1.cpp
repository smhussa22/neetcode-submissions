/*
target   = 10
position = [4,1,0,7]
speed    = [2,2,1,1]

time_needed : 
4 : 3.0
1 : 4.5
0 : 10.0
7 : 3.0

fleets:
7 : 3
4 : 3


ALGORITHM) 
1. create an ordered map, mapping a position to its time needed, sorting by position

2. iterate through position and push each position[i] : time needed pair to the ordred map 

3. create a stack fleets, which stores 1 member per fleet

4. iterate thru the map, in reverse order:
   if the stack is empty or current pair's time is >= the stack top time:
    push the current pair to the stack marking a new fleet

5. return size of the stack

*/

class Solution 
{
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) 
    {
        // car @ position[i] -> time needed to reach target
        map<int, double> time_needed {};
        
        // stores a car @ position[i] -> time needed pair for each fleet
        stack<pair<int, double>> fleets {};

        // populate the map
        for (size_t i {0}; i < position.size(); ++i)
        {
            time_needed[position[i]] = static_cast<double>(target - position[i]) / speed[i];
        }

        for (auto it {time_needed.rbegin()}; it != time_needed.rend(); ++it)
        {
            if (fleets.empty() or it->second > fleets.top().second)
            {
                fleets.push(*it);
            }
        }

        return static_cast<int>(fleets.size());

    }
};
