class Solution {
public:
    vector<vector<int>> dp;
    int minDistance(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        dp.assign(n+1, vector<int>(m+1, 0));
        for(int i=0;i<=n;i++) {
            for(int j=0;j<=m;j++) {
                if(i == 0) {
                    dp[0][j] = j;
                    continue;
                }
                if(j == 0) {
                    dp[i][0] = i;
                    continue;
                }
                if(s1[i-1] == s2[j-1]) dp[i][j] = dp[i-1][j-1];
                else dp[i][j] = 1 + min(dp[i-1][j], min(dp[i-1][j-1], dp[i][j-1]));
            }
        }

        return dp[n][m];
    }
};