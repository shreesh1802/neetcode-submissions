class Solution {
public:

    void solve(int i, vector<int>& candidates, vector<int>& curr, vector<vector<int>>& ans, int target, int sum)
    {
        if(sum == target)
        {
            ans.push_back(curr);
            return;
        }

        if(i == candidates.size() || sum + candidates[i] > target) return;

        curr.push_back(candidates[i]);
        solve(i+1,candidates,curr,ans,target,sum+candidates[i]);
        curr.pop_back();

        int next = i+1;
        while(next < candidates.size() && candidates[next] == candidates[i]) next++;

        solve(next,candidates,curr,ans,target,sum);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
    {
        sort(candidates.begin(),candidates.end());
        vector<int>curr;
        vector<vector<int>>ans;
        solve(0,candidates,curr,ans,target,0);

        return ans;
    }
};
