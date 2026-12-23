class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        if(n < 3) return -1;
        vector<vector<int>> dp1(n+1, vector<int>(2001, 1e8));
        vector<vector<int>> dp2(n+2, vector<int>(2001, 1e8));
        dp1[0][0] = 0;
        for(int i=0;i<=n;i++) {
            int pref = (i-1 >= 0 ? dp1[i-1][0] : 1e8);
            for(int j=1;j<=2000;j++) {
                if(i == 0) {
                    dp1[i][j] = 0;
                    continue;
                }
                dp1[i][j] = abs(nums[i-1] - j) + pref;
                pref = min(pref, dp1[i-1][j]);
            }
        }
        
        dp2[n+1][0] = 0;
        for(int i=n;i>=1;i--) {
            int suff = dp2[i+1][0];
            for(int j=1;j<=2000;j++) {
                if(i == 0) {
                    dp2[i][j] = 0;
                    continue;
                }
                dp2[i][j] = abs(nums[i-1] - j) + suff;
                suff = min(suff, dp2[i+1][j]);
            }
        }

        int ans = INT_MAX;
        for(int i=2;i<n;i++) {
            for(int j=1;j<=2000;j++) {
                ans = min(ans, dp1[i][j] + dp2[i][j] - abs(nums[i-1] - j));
            }
        }

        return ans; 
    }
};