class Solution {
public:
    vector<vector<int>> dp;
    int maxProfit(vector<int>& a) {
        int n = a.size();
        dp.assign(n+2, vector<int>(2, 0));
        for(int i=n-1;i>=0;i--) {
            dp[i][1] = max(dp[i][1], max(-a[i] + dp[i+1][0], dp[i+1][1]));
            dp[i][0] = max(dp[i][0], max(a[i] + dp[i+2][1], dp[i+1][0]));
        }

        return dp[0][1];
    }
};