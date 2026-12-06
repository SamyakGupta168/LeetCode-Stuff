class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        map<int,int> mp;
        int freq = 0;
        for(auto x : nums) {
            mp[x]++;
            freq = max(freq, mp[x]);
        }

        int ans = 0;
        if(freq >= 2) {
            for(auto p : mp) {
                if(p.second >= 3) ans = max(ans, 3*p.first);
            }
            int s = 0;
            for(auto p : mp) {
                if(p.second >= 2) s = p.first;
            }
            int mnx = 0;
            for(auto p : mp) {
                if(p.first < 2*s && p.first != s) mnx = p.first;
            }
            if(mnx) ans = max(ans, 2*s + mnx);
        }

        // Scalen triangle
        if(mp.size() > 3) {
            vector<int> v;
            for(auto p : mp) v.push_back(p.first);
            for(int i=2;i<(int)v.size();i++) {
                if(v[i-2] + v[i-1] > v[i]) ans = max(ans, v[i-2] + v[i-1] + v[i]);
            }
        }

        return ans;
    }
};