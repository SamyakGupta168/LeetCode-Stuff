class Solution {
public:
    using ll = long long;
    vector<vector<ll>> dp;
    long long maxScore(vector<vector<int>>& e, vector<vector<int>>& tc, vector<int>& d) {
        ll n = e.size();
        
        dp.assign(n, vector<ll>(3, LLONG_MIN));
        for(ll i=0;i<n;i++) {
            for(ll s=0;s<3;s++) {
                if(i == 0) {
                    dp[i][s] = e[i][s];
                    // cout<<dp[i][s]<<" ";
                    continue;
                }
                dp[i][s] = e[i][s] + max(dp[i-1][(s+1)%3] - tc[(s+1)%3][s], dp[i-1][(s+2)%3] - tc[(s+2)%3][s]);

                ll val = e[i][s], dd = 0;
                for(ll j=i-1;j>=0;j--) {
                    val += e[j][s];
                    dd += d[s]*(i - j);
                    ll temp = LLONG_MIN;
                    if(j-1 >= 0) temp = max(temp, max(dp[j-1][(s+1)%3] - tc[(s+1)%3][s], dp[j-1][(s+2)%3] - tc[(s+2)%3][s]));
                    if(temp == LLONG_MIN) temp = 0;
                    dp[i][s] = max(dp[i][s], val + temp - dd);
                }
                // cout<<dp[i][s]<<" ";
            }
            cout<<'\n';
        }

        return max(dp[n-1][0], max(dp[n-1][1], dp[n-1][2]));
    }
};