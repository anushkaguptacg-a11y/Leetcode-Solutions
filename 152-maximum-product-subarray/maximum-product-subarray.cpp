class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long curmax=nums[0];
        long long curmin=nums[0];
        long long maxp=nums[0];
        for(int i=1;i<n;i++)
        {
            long long curval=nums[i];
            long long prevmax=curmax;
            long long prevmin=curmin;
            curmax=max({curval,prevmax*curval,prevmin*curval});
            curmin=min({curval,prevmax*curval,prevmin*curval});
            if(curmax>maxp)
            maxp=curmax;
        }
        return maxp;
        
    }
};