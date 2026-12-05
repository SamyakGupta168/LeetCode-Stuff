class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(2, vector<int>(n+1, 0));
        dp[0][0] = 0, dp[1][0] = -1e9;
        for(int i=1;i<=n;i++) {
            dp[0][i] = max(prices[i-1] + dp[1][i-1], dp[0][i-1]);
            dp[1][i] = max(-prices[i-1] + dp[0][i-1], dp[1][i-1]);
        }

        return dp[0][n];
    }
};