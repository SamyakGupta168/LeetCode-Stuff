class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];

        vector<int> dp1(n, 0), dp2(n, 0);
        for(int i=0;i<=n-2;i++) {
            dp1[i] = max(dp1[i], (i-1 >= 0 ? dp1[i-1] : 0));
            dp1[i] = max(dp1[i], nums[i] + (i-2 >= 0 ? dp1[i-2] : 0));
        }

        for(int i=1;i<n;i++) {
            dp2[i] = max(dp2[i], (i-1 >= 0 ? dp2[i-1] : 0));
            dp2[i] = max(dp2[i], nums[i] + (i-2 >= 0 ? dp2[i-2] : 0));
        }

        return max(dp1[n-2], dp2[n-1]);
    }
};