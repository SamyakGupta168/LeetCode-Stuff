class Solution {
public:
    vector<vector<int>> dp;
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        dp.assign(n, vector<int>(m, INT_MAX));
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                dp[i][j] = grid[i][j];
                int val = INT_MAX;
                if(i-1 >= 0) val = min(val, dp[i-1][j]);
                if(j-1 >= 0) val = min(val, dp[i][j-1]);
                if(val != INT_MAX) dp[i][j] += val;
            }
        }

        return dp[n-1][m-1];
    }
};