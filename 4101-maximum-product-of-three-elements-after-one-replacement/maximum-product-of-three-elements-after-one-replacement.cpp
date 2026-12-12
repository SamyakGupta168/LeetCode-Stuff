class Solution {
public:
    using ll = long long;
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> pos, neg;
        for(auto x : nums) {
            if(x >= 0) pos.push_back(x);
            else neg.push_back(x);
        }

        sort(pos.rbegin(), pos.rend());
        sort(neg.begin(), neg.end());

        ll ans = LLONG_MIN;
        if(pos.size() >= 2) ans = max(ans, (ll)1e5 * pos[0] * pos[1]);
        if(neg.size() >= 2) ans = max(ans, (ll)1e5 * neg[0] * neg[1]);
        if(pos.size() >= 1 && neg.size() >= 1) ans = max(ans, (ll)-1e5 * pos[0] * neg[0]);
        return ans; 
    }
};