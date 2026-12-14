class Solution {
public:
    vector<vector<vector<int>>> dp;
    int maxProfit(vector<int>& a) {
        int n = a.size();
        dp.assign(n+1, vector<vector<int>>(2, vector<int>(3, 0)));
        for(int i=n-1;i>=0;i--) {
            for(int j=0;j<3;j++) {
                dp[i][0][j] = max(dp[i][0][j], -a[i] + dp[i+1][1][j]);
                dp[i][0][j] = max(dp[i][0][j], dp[i+1][0][j]);
                if(j+1 < 3) dp[i][1][j] = max(dp[i][1][j], a[i] + dp[i+1][0][j+1]);
                dp[i][1][j] = max(dp[i][1][j], dp[i+1][1][j]);
            }
        }

        return max(dp[0][0][2], max(dp[0][0][1], dp[0][0][0]));
    }
};