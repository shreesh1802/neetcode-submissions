class Solution {
public:

    void solve(int i, vector<int>& nums, vector<int>& curr, vector<vector<int>>& ans, int target, int sum)
    {
        if(sum == target)
        {
            ans.push_back(curr);
            return;
        }
        if(sum > target || i == nums.size()) return;
        
        curr.push_back(nums[i]);
        solve(i , nums, curr, ans, target, sum + nums[i]);
        curr.pop_back();
        
        solve(i+1, nums, curr, ans, target, sum);      
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) 
    {
        vector<int>curr;
        vector<vector<int>>ans;
        int sum = 0;
        int i = 0;

        solve(i,nums,curr,ans,target,sum);

        return ans;
    }
};
