class Solution {
public:
void work(vector<int>& candidates,vector<int>& current,int idx,int target,vector<vector<int>>& ans)
{
    if(idx==candidates.size())
    return;
    if(target==0)
    {
        ans.push_back(current);
        return;
    }
    if(candidates[idx]<=target)
    {
        current.push_back(candidates[idx]);
        work(candidates,current,idx,target-candidates[idx],ans);
        current.pop_back();
    }
    else
    {
    }
    work(candidates,current,idx+1,target,ans);
}

    vector<vector<int>> combinationSum(vector<int>& candidates, int target)
    {
        vector<vector<int>> ans;
        int idx=0;
        vector<int> current;
        work(candidates, current,idx, target,ans)  ;
        return ans;      
    }
};