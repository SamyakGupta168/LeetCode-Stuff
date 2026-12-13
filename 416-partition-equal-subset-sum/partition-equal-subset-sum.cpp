class Solution {
public:
    vector<vector<int>> dp;
    bool isAchievable(vector<int>&nums, int k) {
        int n = nums.size();
        dp.assign(n, vector<int>(k+1, false));
        if(nums[0] <= k) dp[0][nums[0]] = 1;
        dp[0][0] = 1;

        for(int i=1;i<n;i++) {
            for(int j=0;j<=k;j++) {
                if(nums[i] <= j) dp[i][j] |= dp[i-1][j - nums[i]];
                dp[i][j] |= dp[i-1][j];
            }
            dp[i][0] = 1;
        }

        return dp[n-1][k];
    }

    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(sum&1) return false;
        return isAchievable(nums, sum/2);
    }
};