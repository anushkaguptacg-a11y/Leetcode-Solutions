class Solution {
public:
    void work(vector<int>& candidates, vector<int>& current,
              int idx, int target, vector<vector<int>>& ans)
    {
        if(target == 0)
        {
            ans.push_back(current);
            return;
        }

        for(int i = idx; i < candidates.size(); i++)
        {
            // Skip duplicates at the same recursion level
            if(i > idx && candidates[i] == candidates[i-1])
                continue;

            if(candidates[i] > target)
                break;

            current.push_back(candidates[i]);

            // i+1 because each element can be used only once
            work(candidates, current, i+1,
                 target-candidates[i], ans);

            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates,
                                         int target)
    {
        vector<vector<int>> ans;
        vector<int> current;

        sort(candidates.begin(), candidates.end());

        work(candidates, current, 0, target, ans);

        return ans;
    }
};