class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0)
        return false;
        map<int,int> mp;
        for(auto it:hand)
        mp[it]++;
        while(!mp.empty())
        {
            int x=mp.begin()->first;
            for(int i=0;i<groupSize;i++)
            {
                if(mp[x+i]==0)
                return false;
                mp[x+i]--;
                if(mp[x+i]==0)
                mp.erase(x+i);
            }
        }
        return true;
        
    }
};