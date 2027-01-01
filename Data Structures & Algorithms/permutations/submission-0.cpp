class Solution {
public:
    void solve(vector<int>& nums, vector<bool>& used, vector<int>& curr, vector<vector<int>>& ans)
    {
        if(curr.size() == nums.size()) 
        {
            ans.push_back(curr);
            return;
        }

        for(int j = 0; j < nums.size(); j++)
        {
            if(used[j]) continue;

            used[j] = true;
            curr.push_back(nums[j]);

            solve(nums,used,curr,ans);

            curr.pop_back();
            used[j] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) 
    {
        vector<bool> used(nums.size(), false);
        vector<int>curr;
        vector<vector<int>>ans;
        solve(nums,used,curr,ans);
        return ans;
    }
};
