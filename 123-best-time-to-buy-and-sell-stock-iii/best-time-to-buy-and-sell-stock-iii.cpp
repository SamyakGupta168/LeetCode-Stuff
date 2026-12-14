class Solution {
public:
    vector<vector<vector<int>>> dp;
    int maxProfit(vector<int>& a) {
        int n = a.size();
        dp.assign(n+1, vector<vector<int>>(2, vector<int>(3, 0)));
        for(int i=n-1;i>=0;i--) {
            for(int j=1;j<=2;j++) {
                dp[i][1][j] = max(dp[i][1][j], -a[i] + dp[i+1][0][j]);
                dp[i][1][j] = max(dp[i][1][j], dp[i+1][1][j]);
                dp[i][0][j] = max(dp[i][0][j], a[i] + dp[i+1][1][j-1]);
                dp[i][0][j] = max(dp[i][0][j], dp[i+1][0][j]);
            }
        }

        return dp[0][1][2];
    }
};