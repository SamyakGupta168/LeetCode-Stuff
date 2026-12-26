class Solution {
public:
    vector<int> prime;
    int longestGoodSubsequence(vector<int>& nums) {
        int MX = *max_element(nums.begin(), nums.end());
        prime.assign(MX+1, 1);
        prime[0] = prime[1] = 0;
        for(int i=2;i*i<=MX;i++) {
            if(!prime[i]) continue;
            for(int j=i*i;j<=MX;j+=i) {
                prime[j] = 0;
            }
        }
        
        int n = nums.size();
        vector<int> dp(n, 1);
        int ans = 0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<i;j++) {
                int d = abs(nums[i] - nums[j]);
                if(prime[d]) dp[i] = max(dp[i], 1 + dp[j]);
            }
            ans = max(ans, dp[i]);
        }

        return ans;
    }
};