class Solution {
public:
    vector<int> dp;
    int coinChange(vector<int>& coins, int amt) {
        int n = coins.size();
        dp.assign(amt+1, INT_MAX);
        dp[0] = 0;
        for(int i=1;i<=amt;i++) {
            for(int j=0;j<n;j++) {
                if(coins[j] <= i && dp[i - coins[j]] != INT_MAX) {
                    dp[i] = min(dp[i], 1 + dp[i - coins[j]]);
                }
            }
        }

        return (dp[amt] != INT_MAX ? dp[amt] : -1);
    }
};