class Solution {
public:
    using ll = long long;
    long long maxRevenue(vector<int>& p, vector<int>& r, int gap, int bb) {
        ll n = p.size();
        ll mx = p[n-1];
        ll idx = 0;
        vector<ll> dp1(mx+1, 0), dp2(mx+1, 0);
        for(ll i=1;i<=mx;i++) {
            dp1[i] = dp1[i-1];
            if(idx < n && i == p[idx]) {
                ll val = (i - gap >= 0 ? dp1[i - gap] : 0);
                dp1[i] = max(dp1[i], r[idx] + val);
                idx++;
            }
        }

        idx = n-1;
        for(ll i=mx;i>=1;i--) {
            if(i != mx) dp2[i] = dp2[i+1];
            if(idx >= 0 && i == p[idx]) {
                ll val = (i + gap <= mx ? dp2[i + gap] : 0);
                dp2[i] = max(dp2[i], r[idx] + val);
                idx--;
            }
        }

        ll ans = dp1[mx];
        for(int i=0;i<n;i++) {
            ll left = (p[i] - 2*gap >= 0 ? dp1[p[i] - 2*gap] : 0);
            ll right = (p[i] + 2*gap <= mx ? dp2[p[i] + 2*gap] : 0);
            ans = max(ans, left + right + (ll)bb*r[i]);
        }

        return ans;
    }
};