class Solution {
public:
    using ll = long long;
    vector<vector<ll>> dp;
    long long maxDifference(vector<int>& nums) {
        ll n = nums.size();
        dp.assign(n+2, vector<ll>(2, LLONG_MIN));
        dp[n][0] = dp[n][1] = dp[n+1][0] = dp[n+1][1] = 0;
        for(int i=n-1;i>=0;i--) {
            if(nums[i] % 3 == 0) {
                dp[i][0] = max(dp[i][0], nums[i] - dp[i+1][1]);
                dp[i][1] = max(dp[i][1], nums[i] - dp[i+1][0]);
            } else {
                dp[i][0] = max(dp[i][0], nums[i] + dp[i+1][0]);
                dp[i][1] = max(dp[i][1], nums[i] + dp[i+1][1]);
            }
            if(i == n-1) continue;
            int sum = nums[i] + nums[i+1];
            if(sum % 3 == 0) {
                dp[i][0] = max(dp[i][0], sum - dp[i+2][1]);
                dp[i][1] = max(dp[i][1], sum - dp[i+2][0]);
            } else {
                dp[i][0] = max(dp[i][0], sum + dp[i+2][0]);
                dp[i][1] = max(dp[i][1], sum + dp[i+2][1]);
            }
        }

        return dp[0][0];
    }
};