class Solution {
public:
    void f(int i, int n, int tar, vector<int>&nums, int k, vector<int>&cur, vector<vector<int>>&ans) {
        if(tar < 0) return;
        if(tar == 0) {
            if(cur.size() == k) ans.push_back(cur);
            return;
        }
        if(i >= n || cur.size() >= k) return;
        f(i+1, n, tar, nums, k, cur, ans);
        cur.push_back(nums[i]);
        f(i+1, n, tar-nums[i], nums, k, cur, ans);
        cur.pop_back();
    }

    vector<vector<int>> combinationSum3(int k, int tar) {
        vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8, 9};
        vector<int> cur;
        vector<vector<int>> ans;
        int n = 9;
        f(0, n, tar, nums, k, cur, ans);
        return ans;
    }
};