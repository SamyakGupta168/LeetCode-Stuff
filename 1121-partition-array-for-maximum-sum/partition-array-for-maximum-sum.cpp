class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1, 0);
        for(int i=1;i<=n;i++) {
            int mx = 0;
            for(int j=i;j>=max(1, i-k+1);j--) {
                mx = max(mx, arr[j-1]);
                dp[i] = max(dp[i], mx*(i-j+1) + dp[j-1]);
            }
        }

        return dp[n];
    }
};