class Solution {
public:
    using ll = long long;
    long long findPermutationDifference(string s, string t) {
        ll n = s.size();
        vector<vector<ll>> cnt1(26);
        vector<vector<ll>> cnt2(26);
        for(int i=0;i<n;i++) {
            cnt1[s[i] - 'a'].push_back(i);
            cnt2[t[i] - 'a'].push_back(i);
        }

        ll ans = 0;
        for(ll i=0;i<26;i++) {
            ll m = cnt1[i].size();
            for(ll j=0;j<m;j++) ans += abs(cnt1[i][j] - cnt2[i][j]); 
        }

        return ans;
    }
};