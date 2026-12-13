class Solution {
public:
    int countSquares(vector<vector<int>>& mat) {
        int n = mat.size(), m = mat[0].size();
        vector<vector<int>> left(n, vector<int>(m, 0)), top(n, vector<int>(m, 0));
        vector<vector<int>> dp(n, vector<int>(m, 0));
        int ans = 0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                int flag = 0;
                if(mat[i][j] == 0) continue;
                int val = INT_MAX;
                if(i-1 >= 0) {
                    flag++;
                    val = min(val, top[i-1][j]);
                    top[i][j] = top[i-1][j];
                }
                if(j-1 >= 0) {
                    flag++;
                    val = min(val, left[i][j-1]);
                    left[i][j] = left[i][j-1];
                }
                if(i-1 >= 0 && j-1 >= 0) {
                    flag++;
                    val = min(val, dp[i-1][j-1]);
                }

                if(flag != 3) val = 0;
                dp[i][j] = 1 + val;
                ans += dp[i][j];
                left[i][j] += 1;
                top[i][j] += 1;
            }
        }

        return ans;
    }
};