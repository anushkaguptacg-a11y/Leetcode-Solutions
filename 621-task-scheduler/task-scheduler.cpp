class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        vector<int> mp(26,0);
        
        for(auto it:tasks)
        {
            mp[it-'A']++;

        }
        priority_queue<int> pq;
        for(auto it:mp)
        {
            if(it>0)
            pq.push(it);
        }
        int time=0;
        while(!pq.empty())
        {
            vector<int> temp;
            for(int i=0;i<n+1;i++)
            {
            if(!pq.empty()){
            int x=pq.top();
            pq.pop();
            x--;
            temp.push_back(x);
            }
            }
        
        for(auto it:temp)
        {
            if(it>0)
            pq.push(it);
        }
        if(pq.empty())
        time+=temp.size();
        else
        time+=n+1;
        }
        return time;
        
    }
};