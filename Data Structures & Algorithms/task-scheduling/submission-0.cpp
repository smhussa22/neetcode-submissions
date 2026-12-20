/*

tasks[i] -> a task labelled A-Z
1 cpu cycle -> allows completion of 1 tasks, can be completed in any order
identical tasks must be separated by at least n cpu cycles

tasks = [A, A, A, B, C, B, D], n = 3
answer: A, B, C, D, A, B, idle, idle, A

ready:

2 -> B
1 -> C
1 -> D

cooldown:
2, 0, A

order: A

*/

class Solution 
{
public:

    int leastInterval(vector<char>& tasks, int n) 
    {
        
        // # of tasks remaining -> task identifier
        priority_queue<pair<int, char>> ready;

        array<int, 26> frequency {};
        for (const auto& task : tasks)
        {

            ++frequency[task - 'A'];

        }

        for (size_t i {0}; i < 26; ++i)
        {
            if (frequency[i] > 0)
            {
                ready.push({frequency[i], static_cast<char>('A' + i)});
            }
        }

        // time it is available at, remaining tasks, task identifier 
        queue<tuple<int, int, char>> cooldown;
        int timer {0};

        while (!ready.empty() or !cooldown.empty())
        {

            if (!cooldown.empty())
            {
                auto [available_at, remaining_tasks, task_identifier] = cooldown.front();
                if (timer == available_at)
                {
                    cooldown.pop();
                    ready.push({remaining_tasks, task_identifier});
                }
            }

            if (!ready.empty())
            {
                
                auto scheduled {ready.top()};
                ready.pop();
                --scheduled.first;

                if (scheduled.first != 0)
                {
                    cooldown.push({timer + n + 1, scheduled.first, scheduled.second});
                }

            }

            ++timer;

        }

        return timer;

    }

};
