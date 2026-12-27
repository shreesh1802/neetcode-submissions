class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        vector<int> freq(26,0);
        for(char c : tasks)
        {
            freq[c - 'A']++;
        }

        priority_queue<int> heap;
        for(int f : freq)
        {
            if(f > 0)
            {
                heap.push(f);
            }
        }

        queue<pair<int, int>> cooldown;
        int time = 0;

        while(!heap.empty() || !cooldown.empty())
        {
            time++;

            if(!heap.empty())
            {
                int count = heap.top() - 1;
                heap.pop();
                if(count > 0) 
                {
                    cooldown.push({count, time + n});
                }
            }

            if (!cooldown.empty() && cooldown.front().second == time)
            {
                heap.push(cooldown.front().first);
                cooldown.pop();
            }
        }
        return time;
    }
};
