class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l=0,r;unordered_map<int,int> f;
        int mx=0;
        for(int r=0;r<fruits.size();r++)
        {
            f[fruits[r]]++;
            if(f.size()>2)
            {
                f[fruits[l]]--;
                if(f[fruits[l]]==0)
                f.erase(fruits[l]);
                l++;
            }
            if(f.size()<=2)
            mx=max(r-l+1,mx);

        }
        return mx;
        
    }
};