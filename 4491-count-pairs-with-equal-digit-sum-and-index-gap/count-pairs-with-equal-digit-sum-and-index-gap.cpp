class Solution {
public:
    using ll = long long;
    ll dsum(ll n) {
        ll sum = 0;
        while(n > 0) {
            sum += (n % 10);
            n /= 10;
        }
        return sum;
    }

    vector<vector<ll>> dp;
    long long countPairs(vector<int>& nums, int d) {
        ll n = nums.size();
        dp.assign(n, vector<ll>(82, 0));

        ll ans = 0;
        for(ll i=0;i<n;i++) {
            ll s = dsum(nums[i]);
            ll cnt = (i-d >= 0 ? dp[i-d][s] : 0);
            ans += cnt;
            for(ll j=0;j<=81;j++) {
                ll prev = (i-1 >= 0 ? dp[i-1][j] : 0);
                dp[i][j] = prev + (j == s);
            }
        }

        return ans;
    }
};