class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        if(n < 3) return 0;
        vector<int> diff;
        for(int i=1;i<n;i++) {
            diff.push_back(nums[i] - nums[i-1]);
        }

        vector<int> dp(n-1, 0);
        for(int i=1;i<n-1;i++) {
            if(diff[i] == diff[i-1]) dp[i] = 1 + dp[i-1];
        }

        return accumulate(dp.begin(), dp.end(), 0);
    }
};