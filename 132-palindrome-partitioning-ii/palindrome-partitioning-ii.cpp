class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        vector<vector<bool>> isPal(n, vector<bool>(n, 0));
        for(int i=0;i<n;i++) {
            for(int j=i;j>=0;j--) {
                if(i-j <= 1) {
                    if(s[j] == s[i]) isPal[j][i] = 1;
                } else {
                    if(s[j] == s[i] && isPal[j+1][i-1]) isPal[j][i] = 1;
                }
            }
        }

        // cout<<isPal[0][n-1]<<'\n';

        vector<int> dp(n+1, INT_MAX);
        dp[0] = 0;
        for(int i=1;i<=n;i++) {
            for(int j=i;j>=1;j--) {
                if(isPal[j-1][i-1]) dp[i] = min(dp[i], 1 + dp[j-1]);
            }
        }

        return dp[n] - 1;
    }
};