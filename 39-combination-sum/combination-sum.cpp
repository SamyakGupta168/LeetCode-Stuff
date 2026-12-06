class Solution {
public:
    void f(int i, int n, vector<int>&nums, int tar, vector<int>&cur, vector<vector<int>>&ans) {
        if(tar < 0) return;
        if(i == n) {
            if(tar == 0) ans.push_back(cur);
            return;
        }
        
        cur.push_back(nums[i]);
        f(i, n, nums, tar-nums[i], cur, ans);
        cur.pop_back();
        f(i+1, n, nums, tar, cur, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int tar) {
        vector<vector<int>> ans;
        vector<int> cur;
        int n = nums.size();
        f(0, n, nums, tar, cur, ans);
        return ans;
    }
};