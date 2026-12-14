class Solution {
public:
    vector<vector<int>> dp;
    bool isMatch(string s, string p) {
        int n = p.size(), m = s.size();
        dp.assign(n+1, vector<int>(m+1, 0));
        for(int i=0;i<=n;i++) {
            for(int j=0;j<=m;j++) {
                if(i == 0 && j == 0) {
                    dp[0][0] = 1;
                    continue;
                }
                if(j == 0) {
                    if(p[i-1] == '*') dp[i][j] = dp[i-1][j];
                    continue;
                }
                if(i == 0) continue;
                if(p[i-1] == s[j-1] || p[i-1] == '?') dp[i][j] = dp[i-1][j-1];
                else if(p[i-1] == '*') dp[i][j] = dp[i-1][j] | dp[i][j-1];
            }
        }

        return dp[n][m];
    }
};