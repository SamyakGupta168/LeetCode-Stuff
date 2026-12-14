class Solution {
public:
    vector<vector<int>> dp;
    int minDistance(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        // dp.assign(n+1, vector<int>(m+1, 0));
        dp.assign(2, vector<int>(m+1, 0));
        for(int i=0;i<=n;i++) {
            for(int j=0;j<=m;j++) {
                if(i == 0) {
                    dp[1][j] = j;
                    continue;
                }
                if(j == 0) {
                    dp[1][0] = i;
                    continue;
                }
                if(s1[i-1] == s2[j-1]) dp[1][j] = dp[0][j-1];
                else dp[1][j] = 1 + min(dp[0][j], min(dp[0][j-1], dp[1][j-1]));
            }
            dp[0] = dp[1];
            fill(dp[1].begin(), dp[1].end(), 0);
        }

        return dp[0][m];
    }
};