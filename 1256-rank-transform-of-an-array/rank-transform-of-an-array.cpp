class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        priority_queue<int,vector<int>,greater<int>> pq;
        for(auto it:arr)
        pq.push(it);
        unordered_map<int,int> mp;
        int rank=1;
        while(!pq.empty())
        {
            int x=pq.top();
            pq.pop();
            if(mp.find(x)==mp.end())
            {
                mp[x]=rank++;
            }
        }   
        vector<int> ans;
        for(auto it:arr)
        {
            ans.push_back(mp[it]);
        }     
        return ans;
    }
};