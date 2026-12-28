class Solution {
public:
    using ll = long long;
    #define debug(x) cout << #x << " = " << x << '\n';
    long long countSubarrays(vector<int>& nums) {
        ll n = nums.size();
        ll ans = 0;
        vector<pair<ll,pair<ll,ll>>> and1, gcd1;
        for(int i=0;i<n;i++) {
            vector<pair<ll,pair<ll,ll>>> temp1, temp2;
            ll left = i, right = i, val = nums[i];
            for(auto &u : and1) {
                if((u.second.second&val) == val) {
                    left = u.first;
                } else {
                    temp1.push_back({left, {right, val}});
                    left = u.first, right = u.second.first, val = (u.second.second&val);
                }
            }
            temp1.push_back({left, {right, val}});

            left = i, right = i, val = nums[i];
            for(auto &u : gcd1) {
                ll g = __gcd(val, u.second.second);
                if(g == val) {
                    left = u.first;
                } else {
                    temp2.push_back({left, {right, val}});
                    left = u.first, right = u.second.first, val = g;
                }
            }
            temp2.push_back({left, {right, val}});
            
            int idx1 = 0, idx2 = 0;
            int sz1 = temp1.size(), sz2 = temp2.size();
            while(idx1 < sz1 && idx2 < sz2) {
                ll val1 = temp1[idx1].second.second, val2 = temp2[idx2].second.second;
                ll l11 = temp1[idx1].first, l22 = temp2[idx2].first, r11 = temp1[idx1].second.first;
                ll r22 = temp2[idx2].second.first;  
                if(val1 == val2) {
                    if(!(r11 < l22 || r22 < l11)) {
                        int l = max(l11, l22);
                        int r = min(r11, r22);
                        ans += (r - l + 1);
                    }
                    idx1++, idx2++;
                } else if(val1 < val2) idx2++;
                else idx1++;
            }
            and1 = temp1;
            gcd1 = temp2;
        }

        return ans;
    }
};