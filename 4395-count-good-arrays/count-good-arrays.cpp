class Solution {
public:
    using ll = long long;
    ll mod = 1e9 + 7;
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<ll>> dp(2, vector<ll>(102, 0));
        ll ans = 0;
        for(int i=0;i<n;i++) {
            for(int j=1;j<=100;j++) {
                if(j > nums[i]){
                    dp[1][j] = 0;
                    continue;
                }
                if(i == 0) {
                    dp[1][j] = 1;
                    if(i == n-1) {
                        ans += dp[1][j];
                        ans %= mod;
                    }
                    continue;
                }
                dp[1][j] = dp[0][j-1];
                dp[1][j] %= mod;
                dp[1][j] += dp[0][j];
                dp[1][j] %= mod;
                dp[1][j] += dp[0][j+1];
                dp[1][j] %= mod;
                if(i == n-1) {
                    ans += dp[1][j];
                    ans %= mod;
                }
            }
            dp[0] = dp[1];
        }

        return ans;
    }
};